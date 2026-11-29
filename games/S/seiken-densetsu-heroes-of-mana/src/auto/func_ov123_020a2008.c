#include "m2c.h"

s32 func_ov123_020a1688(M2C_UNK *, M2C_UNK);        /* extern */
s32 func_ov123_020a204c(M2C_UNK *);                 /* extern */

s32 func_ov123_020a2008(M2C_UNK arg0) {
    u8 sp0[24];

    if (func_ov123_020a204c(sp0) == 0) {
        return 0;
    }
    if (func_ov123_020a1688(sp0, arg0) != 0) {
        return 1;
    }
    return 0;
}
