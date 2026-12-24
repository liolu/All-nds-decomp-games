/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
void func_020b389c(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    s8 *new_var;
    new_var            = (2 * arg2) + ((((s8 *) func_020b2af8(arg0)) + 0x3EA) + (6 * arg1));
    *((s16 *) new_var) = arg3;
}
