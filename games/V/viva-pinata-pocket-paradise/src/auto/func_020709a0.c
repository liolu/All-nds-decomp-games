/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070f38();            /* extern */

void func_020709a0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
    var_r4                       = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0x6A) > 0) {
        do {
            var_r1 = M2C_FIELD(arg0, s8 *, 0x6B) + var_r4;
            if (var_r1 < 0) {
                var_r1 += 2;
            }
            if (var_r1 >= 2) {
                var_r1 -= 2;
            }
            func_02070f38(arg0 + (0x34 * var_r1) + 0x10, arg1, arg2);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s8 *, 0x6A));
    }
}
