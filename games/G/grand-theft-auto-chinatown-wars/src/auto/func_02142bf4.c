/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02142bf4(void *arg0, s8 arg1, s32 arg2) {
    u32 var_r4;
    u32 var_r5;

    if (arg2 > 0) {
        var_r5 = M2C_FIELD(arg0, u32 *, 0);
        if (var_r5 > (u32) arg2) {
            var_r5 = (u32) arg2;
        }
        var_r4 = 0;
        if (var_r4 < var_r5) {
            do {
                *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 4) + var_r4) = arg1;
                var_r4 += 1;
            } while (var_r4 < var_r5);
        }
        M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, u32 *, 0) - var_r5);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg2);
    }
}
