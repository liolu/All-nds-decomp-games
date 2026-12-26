#include "m2c.h"

M2C_UNK func_ov123_020c4f6c(M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_ov123_020c6aa0(M2C_UNK, void *);                          /* extern */

s32 func_ov123_020c4f34(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 sp[2];

    temp_r0 = func_ov123_020c6aa0(arg0, sp);
    func_ov123_020c4f6c(arg0, arg1, temp_r0);
    return temp_r0;
}
