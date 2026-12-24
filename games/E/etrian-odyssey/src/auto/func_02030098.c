/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02019e48(s32, M2C_UNK);                    /* extern */
extern s32 data_020f05b4;

s32 func_02030098(s32 arg0) {
    s32 var_r0;
    s32 var_r3;
    void *temp_r2;

    if (data_020f05b4 == 0) {
        return 0;
    }
    var_r3 = 0;
loop_3:
    temp_r2 = data_020f05b4 + (var_r3 * 0x10);
    if (arg0 == M2C_FIELD(temp_r2, s32 *, 0xC80)) {
        var_r0 = M2C_FIELD(temp_r2, s32 *, 0xC8C);
    } else {
        var_r3 += 1;
        if (var_r3 >= 6) {
            var_r0 = 0;
        } else {
            goto loop_3;
        }
    }
    if (var_r0 == 0) {
        return 0;
    }
    return func_02019e48(var_r0, 0);
}
