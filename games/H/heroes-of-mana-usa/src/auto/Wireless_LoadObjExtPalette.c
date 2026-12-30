#include "m2c.h"

s32 GX_ResetBankForOBJExtPltt();
s32 GX_SetBankForOBJExtPltt(s32);
s32 MIi_CpuCopy16(s32, s32, s32);

void Wireless_LoadObjExtPalette(s32 src, s32 paletteNo) {
    s32 prevBank;

    prevBank = GX_ResetBankForOBJExtPltt();
    MIi_CpuCopy16(src, (paletteNo << 9) + 0x06894000, 0x20);
    GX_SetBankForOBJExtPltt(prevBank);
}
