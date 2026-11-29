#include "m2c.h"

M2C_UNK func_ov123_02075e04(s32, s32);              /* extern */
s32 func_ov123_02076020(s32, s32);                  /* extern */
s32 func_ov123_02076090(s32);                       /* extern */
extern s32 data_ov123_020dc7cc;

void func_ov123_02087dc8(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    if (func_ov123_02076090(data_ov123_020dc7cc) <= 0) {
        return;
    }
loop_3:
    if (arg0 == func_ov123_02076020(data_ov123_020dc7cc, var_r5)) {
        func_ov123_02075e04(data_ov123_020dc7cc, var_r5);
        return;
    }
    var_r5 += 1;
    if (var_r5 >= func_ov123_02076090(data_ov123_020dc7cc)) {
        return;
    }
    goto loop_3;
}
