 // tol.hpp

#pragma once


#ifndef MMYMYS_TOOLS_DLL_TOL_HPP
#define MMYMYS_TOOLS_DLL_TOL_HPP

#include <cinttypes>

#ifdef MMYMYS_TOOLS_DLL_EXPORTS_CPP
#define TOOLDLL_CLASS __declspec(dllexport)
#else
#define TOOLDLL_CLASS __declspec(dllimport)
#endif
#define TOOLDLL__(retType) extern "C" TOOLDLL_CLASS retType WINAPI
#define TOOLDLLV TOOLDLL__(void)
#define TOOLDLLi8 TOOLDLL__(int8_t)
#define TOOLDLLi16 TOOLDLL__(int16_t)
#define TOOLDLLi32 TOOLDLL__(int32_t)
#define TOOLDLLi64 TOOLDLL__(int64_t)
#define TOOLDLLu8 TOOLDLL__(uint8_t)
#define TOOLDLLu16 TOOLDLL__(uint16_t)
#define TOOLDLLu32 TOOLDLL__(uint32_t)
#define TOOLDLLu64 TOOLDLL__(uint64_t)
#define TOOLDLLb TOOLDLL__(bool)
#define TOOLDLLVP TOOLDLL__(void*)
#define TOOLDLLi8P TOOLDLL__(int8_t*)
#define TOOLDLLi16P TOOLDLL__(int16_t*)
#define TOOLDLLi32P TOOLDLL__(int32_t*)
#define TOOLDLLi64P TOOLDLL__(int64_t*)
#define TOOLDLLu8P TOOLDLL__(uint8_t*)
#define TOOLDLLu16P TOOLDLL__(uint16_t*)
#define TOOLDLLu32P TOOLDLL__(uint32_t*)
#define TOOLDLLu64P TOOLDLL__(uint64_t*)
#define TOOLDLLbP TOOLDLL__(bool*)

typedef void v, * vp;
typedef int8_t i8, * i8p;
typedef int16_t i16, * i16p;
typedef int32_t i32, * i32p;
typedef int64_t i64, * i64p;
typedef uint8_t ui8, * ui8p;
typedef uint16_t ui16, * ui16p;
typedef uint32_t ui32, * ui32p;
typedef uint64_t ui64, * ui64p;
typedef bool b, * bp;

#define _tol_in_opt_
#define _tol_in_z_opt_
#define _tol_in_z_
#define _tol_in_
#define _tol_out_opt_
#define _tol_out_
#define _tol_succes_(expression)
#define _tol_in_opt_w_
#define _tol_in_z_opt_w_
#define _tol_in_z_w_
#define _tol_in_w_

#endif // MMYMYS_TOOLS_DLL_TOL_HPP