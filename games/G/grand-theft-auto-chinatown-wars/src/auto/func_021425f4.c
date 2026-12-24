/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021425f4(s32 arg0, u32 arg1, u32 arg2) {
    s32 temp_r3_2;
    s32 var_r5;
    u32 temp_r3;
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 < arg2) {
        do {
            temp_r3 = var_r1 >> 5;
            var_r5  = -1 << (var_r1 & 0x1F);
            var_r1  = (temp_r3 + 1) << 5;
            if (var_r1 > arg2) {
                var_r5 &= (1 << (0x1F & arg2)) - 1;
            }
            temp_r3_2                          = temp_r3 * 4;
            *(s32 *) ((s8 *) arg0 + temp_r3_2) = var_r5 | *(s32 *) ((s8 *) arg0 + temp_r3_2);
        } while (var_r1 < arg2);
    }
}
