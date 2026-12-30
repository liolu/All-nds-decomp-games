#include "m2c.h"

s32 Texture4bpp_CalcPixelAddr(s32, s32, s32);

void Texture4bpp_GetLinePtr(s32 outLinePtr, s32 y) {
    Texture4bpp_CalcPixelAddr(outLinePtr, 0, y);
}
