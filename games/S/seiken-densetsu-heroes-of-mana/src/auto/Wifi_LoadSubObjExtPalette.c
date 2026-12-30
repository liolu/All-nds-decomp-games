#include "m2c.h"

s32 GX_SetBankForSubOBJExtPltt(s32);
s32 MIi_CpuCopy16(s32, s32, s32);
s32 GX_ResetBankForSubOBJExtPltt();

void Wifi_LoadSubObjExtPalette(s32 src, s32 paletteNo) {
    s32 prevBank;

    prevBank = GX_ResetBankForSubOBJExtPltt();
    MIi_CpuCopy16(src, (paletteNo << 9) + 0x068A0000, 0x20);
    GX_SetBankForSubOBJExtPltt(prevBank);
}
