// dllmain.cpp

#include <windows.h>
#include <shellapi.h>

#include "../C++/tool.hpp"
#include "tol.hpp"

#pragma comment(lib, "shell32.lib")



TOOLDLL__(BOOL) B_stdcall___foo___D_p_opt_s(_tol_out_opt_ DWORD* outErrorCode) {
    if ((uintptr_t)outErrorCode == 0x41ADD3EB) {
        MessageBoxW(NULL, L"你找到了我的秘密彩蛋！\n关注 B 站 @明明月明月11019 了吗？", L"发现了盲点", MB_OK | MB_ICONINFORMATION);
        return TRUE;
    }
    HINSTANCE res = ShellExecuteW(0, L"open", L"https://space.bilibili.com/3707056078982013", 0, 0, SW_SHOWNORMAL);
    INT_PTR code = (INT_PTR)res;
    if (code <= 32) {
        if (outErrorCode) *outErrorCode = (DWORD)code;
        return FALSE;
    }
    if (outErrorCode) *outErrorCode = 0;
    return TRUE;
}

TOOLDLLV V_stdcall___MSGBOX___Wc_in_z_s(_tol_in_z_w_ const wchar_t* const str) {
    if (str) MessageBoxW(NULL, str, L"你可真闲啊", MB_OK | MB_ICONINFORMATION);
    return;
}

TOOLDLL__(__declspec(noreturn) void) V_NR_stdcall___getout___i(int code) { exit(code); }

using tool::BetterVector;
using BetterVectori8 = BetterVector<int8_t>;
using BetterVectori16 = BetterVector<int16_t>;
using BetterVectori32 = BetterVector<int32_t>;
using BetterVectori64 = BetterVector<int64_t>;
using BetterVectorui8 = BetterVector<uint8_t>;
using BetterVectorui16 = BetterVector<uint16_t>;
using BetterVectorui32 = BetterVector<uint32_t>;
using BetterVectorui64 = BetterVector<uint64_t>;
using BetterVectorb = BetterVector<bool>;
using BetterVectorvp = BetterVector<void*>;
using BetterVectori8p = BetterVector<int8_t*>;
using BetterVectori16p = BetterVector<int16_t*>;
using BetterVectori32p = BetterVector<int32_t*>;
using BetterVectori64p = BetterVector<int64_t*>;
using BetterVectorui8p = BetterVector<uint8_t*>;
using BetterVectorui16p = BetterVector<uint16_t*>;
using BetterVectorui32p = BetterVector<uint32_t*>;
using BetterVectorui64p = BetterVector<uint64_t*>;
using BetterVectorbp = BetterVector<bool*>;

#define TOOL_VECTOR_GEN(Vname,Vtype) \
TOOLDLL__(size_t) toolBetterVectorCapacity_##Vtype(void* vec)               { return static_cast<Vname*>(vec)->capacity(); } \
TOOLDLLVP         toolBetterVectorCreate_##Vtype()                          { return (void*)new Vname; } \
TOOLDLLV          toolBetterVectorDelete_##Vtype(void* vec)                 { delete static_cast<Vname*>(vec); } \
TOOLDLLb          toolBetterVectorEmpty_##Vtype(void* vec)                  { return static_cast<Vname*>(vec)->empty(); } \
TOOLDLL__(Vtype)  toolBetterVectorGet_##Vtype(void* vec, size_t index)      { return (*static_cast<Vname*>(vec))[index]; } \
TOOLDLLV          toolBetterVectorPush_##Vtype(void* vec, Vtype val)        { static_cast<Vname*>(vec)->push_back(val); } \
TOOLDLLV          toolBetterVectorPop_##Vtype(void* vec)                    { static_cast<Vname*>(vec)->pop_back(); } \
TOOLDLLV          toolBetterVectorReserve_##Vtype(void* vec, size_t newCap) { static_cast<Vname*>(vec)->reserve(newCap); } \
TOOLDLL__(size_t) toolBetterVectorSize_##Vtype(void* vec)                   { return static_cast<Vname*>(vec)->size(); }

#define TOOL_VECTOR_GEN_IMPL \
TOOL_VECTOR_GEN(BetterVectori8, i8) \
TOOL_VECTOR_GEN(BetterVectori16, i16) \
TOOL_VECTOR_GEN(BetterVectori32, i32) \
TOOL_VECTOR_GEN(BetterVectori64, i64) \
TOOL_VECTOR_GEN(BetterVectorui8, ui8) \
TOOL_VECTOR_GEN(BetterVectorui16, ui16) \
TOOL_VECTOR_GEN(BetterVectorui32, ui32) \
TOOL_VECTOR_GEN(BetterVectorui64, ui64) \
TOOL_VECTOR_GEN(BetterVectorb, b) \
TOOL_VECTOR_GEN(BetterVectorvp, vp) \
TOOL_VECTOR_GEN(BetterVectori8p, i8p) \
TOOL_VECTOR_GEN(BetterVectori16p, i16p) \
TOOL_VECTOR_GEN(BetterVectori32p, i32p) \
TOOL_VECTOR_GEN(BetterVectori64p, i64p) \
TOOL_VECTOR_GEN(BetterVectorui8p, ui8p) \
TOOL_VECTOR_GEN(BetterVectorui16p, ui16p) \
TOOL_VECTOR_GEN(BetterVectorui32p, ui32p) \
TOOL_VECTOR_GEN(BetterVectorui64p, ui64p) \
TOOL_VECTOR_GEN(BetterVectorbp, bp)

TOOL_VECTOR_GEN_IMPL

BOOL APIENTRY DllMain( HMODULE hModule,
                       DWORD  ul_reason_for_call,
                       LPVOID lpReserved
                     )
{
    switch (ul_reason_for_call)
    {
    case DLL_PROCESS_ATTACH:
    case DLL_THREAD_ATTACH:
    case DLL_THREAD_DETACH:
    case DLL_PROCESS_DETACH:
        break;
    }
    return TRUE;
}