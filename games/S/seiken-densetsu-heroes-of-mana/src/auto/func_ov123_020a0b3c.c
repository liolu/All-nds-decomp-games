/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02095338();                          /* extern */
s32 func_ov123_02096688(M2C_UNK);                   /* extern */
s32 func_ov123_02096940(M2C_UNK);                   /* extern */
s32 func_ov123_020a01e8(M2C_UNK);                   /* extern */
s32 func_ov123_020a061c(M2C_UNK);                   /* extern */
s32 func_ov123_020a0984(s32);                       /* extern */

s32 func_ov123_020a0b3c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    if ((func_ov123_02095338() != 0) || ((arg1 == 1) && (func_ov123_02096940(arg0) == 0)) ||
        (func_ov123_02096688(arg0) == 0)) {
        return 0;
    }
    if (func_ov123_020a061c(arg0) == 1) {
        return 0;
    }
    temp_r4 = func_ov123_020a01e8(arg0);
    if (temp_r4 >= func_ov123_020a0984(arg1)) {
        return 1;
    }
    return 0;
}
