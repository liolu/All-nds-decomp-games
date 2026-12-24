/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02cc;

s32 func_02003c58(void *arg0) {
    s32 temp_r4;
    s32 var_r1;
    s32 var_r1_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x64);
    var_r1  = 0;
    if ((temp_r4 == data_027e02cc) || (M2C_FIELD(arg0, s32 *, 0x68) == data_027e02cc)) {
        var_r1_2 = temp_r4 - M2C_FIELD(arg0, s32 *, 0x68);
        if (var_r1_2 <= 0) {
            var_r1_2 = 0 - var_r1_2;
        }
        if ((var_r1_2 >= 3) && (var_r1_2 <= 0xA)) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
    }
    if (var_r1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x71) = 0;
        M2C_FIELD(arg0, s8 *, 0x70) = 1;
    }
    return var_r1;
}
