/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

s32 func_020261ac(void *arg0, M2C_UNK arg1) {
    s32 (*temp_r1)(M2C_UNK);
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32(**)(M2C_UNK), 8) == NULL) {
        func_02020b8c(0x2097);
    }
    temp_r1 = M2C_FIELD(arg0, s32(**)(M2C_UNK), 8);
    if (temp_r1 != NULL) {
        var_r4 = temp_r1(arg1);
    }
    if (var_r4 == 0) {
        func_02020b8c(0x209B);
    }
    if (var_r4 & 0x1F) {
        func_02020b8c(0x209C);
    }
    return var_r4;
}
