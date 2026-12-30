#include "m2c.h"

s32 GX_ResetBankForOBJExtPltt();
s32 GX_SetBankForOBJExtPltt(s32);
s32 MIi_CpuCopy16(s32, s32, s32);

void Sally_LoadObjExtPalette(s32 colors, s32 paletteSlot) {
    s32 prevBank;

    prevBank = GX_ResetBankForOBJExtPltt();
    MIi_CpuCopy16(colors, (paletteSlot << 9) + 0x06894000, 0x20);
    GX_SetBankForOBJExtPltt(prevBank);
}
