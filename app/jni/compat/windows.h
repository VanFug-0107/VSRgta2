#pragma once
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <unistd.h>
#include <ctype.h>

typedef uint8_t BYTE;
typedef uint16_t WORD;
typedef uint32_t DWORD;
typedef int32_t LONG;
typedef int BOOL;
typedef void* HANDLE;
typedef void* HWND;
typedef void* HINSTANCE;
typedef void* HMODULE;
typedef void* HDC;
typedef void* HGLRC;
typedef char* LPSTR;
typedef const char* LPCSTR;
typedef void* LPVOID;
typedef uintptr_t UINT_PTR;
typedef intptr_t LONG_PTR;
typedef LONG_PTR LRESULT;
typedef UINT_PTR WPARAM;
typedef LONG_PTR LPARAM;

#define TRUE 1
#define FALSE 0
#define WINAPI
#define CALLBACK
#define __stdcall
#define __cdecl
#define __fastcall
#define MAX_PATH 260
#define ZeroMemory(Destination,Length) memset((Destination),0,(Length))
#define CopyMemory(Destination,Source,Length) memcpy((Destination),(Source),(Length))

inline DWORD GetTickCount() { return 0; }
inline void Sleep(DWORD ms) { usleep(ms * 1000); }
inline int MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, unsigned int uType) { return 0; }

typedef int64_t __int64;
typedef uint32_t UINT;
typedef int32_t INT;
typedef float FLOAT;
typedef struct tagRECT { LONG left; LONG top; LONG right; LONG bottom; } RECT, *LPRECT;
typedef struct tagPOINT { LONG x; LONG y; } POINT, *LPPOINT;

#define __int32 int32_t
#define __int16 int16_t
#define __int8 int8_t
#define __forceinline inline
#define _stricmp strcasecmp
#define _strnicmp strncasecmp
#define stricmp strcasecmp
#define strnicmp strncasecmp
#define _snprintf snprintf
#define _vsnprintf vsnprintf

inline HMODULE GetModuleHandleA(LPCSTR lpModuleName) { return NULL; }
inline HMODULE LoadLibraryA(LPCSTR lpLibFileName) { return NULL; }
inline void* GetProcAddress(HMODULE hModule, LPCSTR lpProcName) { return NULL; }
inline BOOL FreeLibrary(HMODULE hLibModule) { return TRUE; }
inline DWORD GetLastError() { return 0; }
