// File/File_init.h

#pragma once

#ifndef MMYMYS_TOOLS_FILE_INIT_H
#define MMYMYS_TOOLS_FILE_INIT_H

#if defined(_MSC_VER)
#include <io.h>
#define TOOL_FSEEK _fseeki64
#define TOOL_FTELL _ftelli64
#elif defined(__GNUC__) || defined(__clang__)
#include <sys/types.h>
#define TOOL_FSEEK fseeko
#define TOOL_FTELL ftello
#else
#define TOOL_FSEEK fseek
#define TOOL_FTELL ftell
#endif

#include <ctype.h>
#include <inttypes.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

#include "../toolsfamily.h"

#define TOOL_FILE_ARENA_SIZE 10240

typedef struct ToolFileArena {
    char buffer[TOOL_FILE_ARENA_SIZE];
    size_t offset;
}ToolFileArena;

static TOOL_THREAD_LOCAL ToolFileArena toolFileArena = { .offset = 0 };

TOOLFUNC__ void toolFileArenaReset() { toolFileArena.offset = 0; }

TOOLFUNC__ void* toolFileArenaAlloc(size_t size) {
    if (size > TOOL_FILE_ARENA_SIZE) return NULL;
    size = (size + 7) & ~7;
    if (toolFileArena.offset + size > TOOL_FILE_ARENA_SIZE) toolFileArenaReset();
    void* ptr = toolFileArena.buffer + toolFileArena.offset;
    toolFileArena.offset += size;
    return ptr;
}

TOOLFUNC__ const char* toolFileErrorFormat(const char* fmt, ...) {
    va_list arg, argCopy;
    va_start(arg, fmt);
    va_copy(argCopy, arg);
    intmax_t size = vsnprintf(NULL, 0, fmt, arg);
    if (size < 0) {
        va_end(arg);
        va_end(argCopy);
        return "Format error.";
    }
    size++;
    char* buffer = (char*)toolFileArenaAlloc(size);
    if (!buffer) return "Format error: arena out of memory.";
    vsnprintf(buffer, size, fmt, argCopy);
    va_end(arg);
    va_end(argCopy);
    return buffer;
}

typedef struct ToolFileReadResult {
    char* data;
    const char* msg;
    bool r;
} ToolFileReadResult;

typedef struct ToolFileWriteResult {
    const char* msg;
    bool r;
} ToolFileWriteResult;

#define TOOL_FILE_READ_OK(dataPtr) ((ToolFileReadResult){ .data = dataPtr, .msg = NULL, .r = true })
#define TOOL_FILE_READ_ERROR(errorMsg) ((ToolFileReadResult){ .data = NULL, .msg = errorMsg, .r = false })
#define TOOL_FILE_READ_ERROR_FORMAT(...) TOOL_FILE_READ_ERROR(toolFileErrorFormat(__VA_ARGS__))

#define TOOL_FILE_WRITE_OK ((ToolFileWriteResult){ .msg = NULL, .r = true })
#define TOOL_FILE_WRITE_ERROR(errorMsg) ((ToolFileWriteResult){ .msg = errorMsg, .r = false })
#define TOOL_FILE_WRITE_ERROR_FORMAT(...) TOOL_FILE_WRITE_ERROR(toolFileErrorFormat(__VA_ARGS__))

TOOLFUNC__ ToolFileReadResult _toolFileReadAllFile_F(FILE* file) {
    if (TOOL_FSEEK(file, 0, SEEK_END) != 0) return TOOL_FILE_READ_ERROR("定位到文件末尾失败，可能是文件过大，请尝试使用 toolFileReadChunk");
    int64_t size = (int64_t)TOOL_FTELL(file);
    if (size < 0) return TOOL_FILE_READ_ERROR("获取文件大小失败，可能是文件过大，请尝试使用 toolFileReadChunk");
    TOOL_FSEEK(file, 0, SEEK_SET);
    if ((uint64_t)size >= SIZE_MAX - 1) return TOOL_FILE_READ_ERROR("文件过大，超出当前系统的内存寻址范围，请尝试使用 toolFileReadChunk");
    char* buffer = (char*)malloc((size_t)size + 1);
    if (!buffer) return TOOL_FILE_READ_ERROR("内存分配失败，可能文件过大或内存不足，请尝试使用 toolFileReadChunk");
    size_t readSize = fread(buffer, 1, (size_t)size, file);
    if (readSize != (size_t)size) {
        free(buffer);
        return TOOL_FILE_READ_ERROR("读取文件内容失败，可能发生中断");
    }
    buffer[size] = '\0';
    return TOOL_FILE_READ_OK(buffer);
}

TOOLFUNC__ ToolFileReadResult toolFileReadAll(const char* path) {
    TOOL_ASSERT(path, "文件路径不能为空！");
    FILE* filePtr = fopen(path, "rb");
    if (!filePtr) return TOOL_FILE_READ_ERROR("无法打开文件，可能不存在或没有权限");
    ToolFileReadResult r = _toolFileReadAllFile_F(filePtr);
    fclose(filePtr);
    return r;
}

typedef void (*toolFileCall)(const char* line, size_t len, void* userData);

TOOLFUNC__ bool s_toolFileReadChunk_F_call(FILE* file, toolFileCall call, void* userData) {
    char buffer[4096];
    size_t bytesRead;
    while ((bytesRead = fread(buffer, 1, sizeof(buffer), file)) > 0) {
        call(buffer, bytesRead, userData);
    }
    return true;
}

TOOLFUNC__ bool toolFileReadChunk(const char* path, toolFileCall call, void* userData) {
    FILE* file = fopen(path, "rb");
    if (!file) return false;
    bool r = s_toolFileReadChunk_F_call(file, call, userData);
    fclose(file);
    return r;
}

#endif // MMYMYS_TOOLS_FILE_INIT_H