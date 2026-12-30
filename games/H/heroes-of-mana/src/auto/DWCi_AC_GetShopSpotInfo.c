#include "m2c.h"

M2C_UNK MI_CpuCopy8(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
s32 memcmp(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK DWCi_AC_DecodeShopSsid(M2C_UNK, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020dbec4;

void DWCi_AC_GetShopSpotInfo(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp8[16];
    u8 sp0[8];

    DWCi_AC_DecodeShopSsid(arg0, sp0);
    if (memcmp(sp0, &data_ov123_020dbec4, 8) != 0) {
        return;
    }
    MI_CpuCopy8(sp8, arg1, 0xA);
}
