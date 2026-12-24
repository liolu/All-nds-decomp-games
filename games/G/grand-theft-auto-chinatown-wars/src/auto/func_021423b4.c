/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021423b4(s32 arg0, u32 *arg1, u8 *arg2, u32 arg3) {
    u32 var_r5;
    u32 var_r7;
    u8 *var_r2;

    var_r2 = arg2;
    var_r5 = 0;
    var_r7 = *arg1;
    if (var_r5 < arg3) {
        do {
            var_r5 += 1;
            var_r7 = (var_r7 >> 8) ^ *(s32 *) ((s8 *) arg0 + ((u32) ((*var_r2 ^ var_r7) << 0x18) >> 0x16));
            var_r2 += 1;
        } while (var_r5 < arg3);
    }
    *arg1 = var_r7;
}
