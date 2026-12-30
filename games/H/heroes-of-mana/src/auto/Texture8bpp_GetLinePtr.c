#include "m2c.h"

s32 Texture8bpp_CalcPixelAddr(s32, s32, s32);

void Texture8bpp_GetLinePtr(s32 outLinePtr, s32 y) {
    Texture8bpp_CalcPixelAddr(outLinePtr, 0, y);
}
