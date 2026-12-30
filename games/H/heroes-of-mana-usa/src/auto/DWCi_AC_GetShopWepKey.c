#include "m2c.h"

M2C_UNK DWCi_AC_MakeShopWepKey(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK DWCi_AC_DecodeShopSsid(M2C_UNK, M2C_UNK *);    /* extern */

void DWCi_AC_GetShopWepKey(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[24];

    DWCi_AC_DecodeShopSsid(arg0, sp0);
    DWCi_AC_MakeShopWepKey(sp0, arg1);
}
