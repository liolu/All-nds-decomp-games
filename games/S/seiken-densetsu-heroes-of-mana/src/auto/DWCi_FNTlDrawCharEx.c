#include "m2c.h"

s32 NNS_G2dCharCanvasDrawChar(s32, s32, s32, s32, s32, s32);
extern s32 sFont;

void DWCi_FNTlDrawCharEx(s32 text, s32 x, s32 y, s32 color, u16 charCode, s32 font) {
    NNS_G2dCharCanvasDrawChar(text, (font * 0xC) + sFont, x, y, color, (s32) charCode);
}
