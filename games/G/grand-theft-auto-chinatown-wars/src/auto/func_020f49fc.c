/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f49fc(s32 **arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    s32 **var_r4;
    var_r3 = 0;
    var_r4 = arg0;
loop_1:
    if ((*(*var_r4)) == arg1) {
        if (arg2) {
            if ((((u32) ((*((u8 *) (((s8 *) arg0) + 0x10))) << 0x18)) >> 0x1C) & (1 << var_r3)) {
                return var_r3;
            }
            goto block_6;
        }
        return var_r3;
    }

block_6:
    var_r3 += 1;

    var_r4 = (s32 **) (((s8 *) var_r4) + 4);
    if (var_r3 >= 4) {
        return 4;
    }
    goto loop_1;
}
