#include "m2c.h"

s32 memcmp(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK DWCi_AC_DecodeShopSsid(M2C_UNK, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020dbec4;

s32 DWCi_AC_IsShopSsid(M2C_UNK arg0) {
    u8 sp0[28];

    DWCi_AC_DecodeShopSsid(arg0, sp0);
    if (memcmp(sp0, &data_ov123_020dbec4, 8) == 0) {
        return 1;
    }
    return 0;
}
