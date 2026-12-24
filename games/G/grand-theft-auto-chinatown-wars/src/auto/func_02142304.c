/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02142304(s32 arg0, u8 *arg1, u8 *arg2, u32 arg3) {
    u32 var_r4;
    u8 *var_r2;
    u8 temp_r5;
    u8 var_r6;

    var_r2 = arg2;
    var_r4 = 0;
    var_r6 = *arg1;
    if (var_r4 < arg3) {
        do {
            temp_r5 = *var_r2;
            var_r4 += 1;
            var_r2 += 1;
            var_r6 = *(u8 *) ((s8 *) arg0 + (u8) (temp_r5 ^ var_r6));
        } while (var_r4 < arg3);
    }
    *arg1 = var_r6;
}
