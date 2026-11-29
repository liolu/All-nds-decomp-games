#include "m2c.h"

M2C_UNK func_02010f74(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_ov123_020c60e4();                          /* extern */

s32 func_ov123_020c60c0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_ov123_020c60e4();
    func_02010f74(temp_r0, 0, arg0);
    return temp_r0;
}
