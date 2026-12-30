#include "m2c.h"
#include "ov123_state.h"

s32 NNSi_G2dCalcRequiredOBJ(s8, s8);
s32 NNS_G2dCharCanvasInitForOBJ1D(void *, s32, s8, s8, s32);
void *WifiSetupPool_Pop(s32);
s32 DWCi_OVRlAlloc(s32, s32, s32, s32 *);

void *DWCi_FNTlFormEx(s32 screen, s8 width, s8 height, s32 color, s32 *oamCount, s32 fontIndex) {
    s32 charNo;
    s32 off;
    s32 f24;
    void *text;

    text                         = WifiSetupPool_Pop(sFont->textPool);
    M2C_FIELD(text, s8 *, 0x36)  = width;
    M2C_FIELD(text, s8 *, 0x37)  = height;
    M2C_FIELD(text, s32 *, 0x30) = DWCi_OVRlAlloc(screen, width * height, color, &charNo);
    M2C_FIELD(text, s16 *, 0x34) = (s16) charNo;
    *oamCount                    = NNSi_G2dCalcRequiredOBJ(width, height);
    off                          = charNo << 7;
    NNS_G2dCharCanvasInitForOBJ1D(text, (screen == 1 ? 0x06600000 : 0x06400000) + off, width, height, 4);
    M2C_FIELD(text, s32(**)(void *, s32), 0x18)(text, 0);
    f24                            = (fontIndex * 0xC) + (s32) ((u8 *) sFont);
    M2C_FIELD(text, void **, 0x20) = text;
    M2C_FIELD(text, s32 *, 0x24)   = f24;
    M2C_FIELD(text, s32 *, 0x28)   = 1;
    M2C_FIELD(text, s32 *, 0x2C)   = 1;
    return text;
}
