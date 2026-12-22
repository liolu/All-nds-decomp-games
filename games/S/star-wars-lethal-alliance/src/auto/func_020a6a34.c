/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020a6ba0();                          /* extern */
M2C_UNK func_020a6bec(); /* extern */
M2C_UNK func_020a71ac();             /* extern */

void func_020a6a34(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    if (arg2 == 1) {
        func_020a71ac(arg0, 2);
        if (func_020a6ba0(arg0) == 0) {
            return;
        }
        goto block_5;
    }
    if ((func_020a6ba0() != 0) || (func_020a71ac(arg0, 1), (func_020a6ba0(arg0) != 0))) {
    block_5:
        func_020a6bec(arg0, (M2C_FIELD(arg0, u8 *, 1) * 0x24) + (s32) (arg0 + 4), arg1, arg3, arg4, arg5);
    }
}
