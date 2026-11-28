#pragma once
#include "windows.h"
#define CC
struct Vert { float x, y, z, rhw; DWORD diff, spec; float u, v; };
struct SLight { DWORD flags; float x, y, z, r, g, b, radius; };
struct STexture { void* data; int w, h; };
struct SVideo { void* data; };
typedef void (*TBeginSceneCB)();
