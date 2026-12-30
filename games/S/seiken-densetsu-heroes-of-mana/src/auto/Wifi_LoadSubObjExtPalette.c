#include "m2c.h"

M2C_UNK GX_SetBankForSubOBJExtPltt(s32);            /* extern */
M2C_UNK MIi_CpuCopy16(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 GX_ResetBankForSubOBJExtPltt();                                /* extern */

void Wifi_LoadSubObjExtPalette(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = GX_ResetBankForSubOBJExtPltt();
    MIi_CpuCopy16(arg0, (arg1 << 9) + 0x068A0000, 0x20);
    GX_SetBankForSubOBJExtPltt(temp_r4);
}
