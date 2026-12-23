/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202b0f0();               /* extern */
extern M2C_UNK data_020c2e0c;

void func_0202b10c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    sp0    = arg0;
    var_r5 = arg1;
    sp4    = arg3;
    if (var_r5 <= arg3) {
        do {
            var_r4 = sp0;
            if (var_r4 <= arg2) {
                do {
                    if ((var_r4 >= 0) && (var_r4 < (s32) M2C_FIELD(&data_020c2e0c, s32 *, 8)) && (var_r5 >= 0) &&
                        (var_r5 < (s32) M2C_FIELD(&data_020c2e0c, s32 *, 4))) {
                        func_0202b0f0(var_r4, var_r5, arg4);
                    }
                    var_r4 += 1;
                } while (var_r4 <= arg2);
            }
            var_r5 += 1;
        } while (var_r5 <= sp4);
    }
}
