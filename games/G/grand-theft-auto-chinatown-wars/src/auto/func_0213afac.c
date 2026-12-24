/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213adb4();
s32 func_0213afac(s32 arg0, s32 arg1) {
    u16 sp0;
    s32 temp_r0;
    s32 var_r1;
    s32 var_r1_2;

    temp_r0 = func_0213adb4(0, (s32) &sp0);
    if (temp_r0 == 0) {
        if (arg0 != 0) {
            if (8 & sp0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            *(M2C_UNK *) arg0 = var_r1;
        }
        if (arg1 != 0) {
            if (4 & sp0) {
                var_r1_2 = 1;
            } else {
                var_r1_2 = 0;
            }
            *(M2C_UNK *) arg1 = var_r1_2;
        }
    }
    return temp_r0;
}
