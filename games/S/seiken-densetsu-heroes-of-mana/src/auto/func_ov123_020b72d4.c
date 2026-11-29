#include "m2c.h"

s32 func_02008e78(u16, M2C_UNK);                    /* extern */
extern u16 data_ov123_020dfb30;

s32 func_ov123_020b72d4(s32 arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = func_02008e78(data_ov123_020dfb30, 0x1D);
    var_r1 = 0;
loop_1:
    if (var_r0 == arg0) {
        return var_r1;
    }
    var_r1 += 1;
    var_r0 += 1;
    if (var_r1 >= 4) {
        return -1;
    }
    goto loop_1;
}
