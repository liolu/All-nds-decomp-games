#include "m2c.h"

void InitCharCanvas(void *canvas, s32 charBase, s32 areaWidth, s32 areaHeight, s32 colorMode, s32 drawGlyphFunc, s32 clearFunc,
                    s32 clearAreaFunc, s32 param) {
    M2C_FIELD(canvas, s32 *, 4)    = areaWidth;
    M2C_FIELD(canvas, s32 *, 8)    = areaHeight;
    M2C_FIELD(canvas, s8 *, 0xC)   = (s8) colorMode;
    M2C_FIELD(canvas, s32 *, 0)    = charBase;
    M2C_FIELD(canvas, s32 *, 0x14) = drawGlyphFunc;
    M2C_FIELD(canvas, s32 *, 0x18) = clearFunc;
    M2C_FIELD(canvas, s32 *, 0x1C) = clearAreaFunc;
    M2C_FIELD(canvas, s32 *, 0x10) = param;
}
