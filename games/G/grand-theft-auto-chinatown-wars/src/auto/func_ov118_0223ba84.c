/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b67b0();
s32 func_ov118_0223ba84(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r5;
    u16 temp_r4;
    u16 *new_var;
    temp_r5 = *((s32 *) (((s8 *) arg1) + 0x84));
    temp_r4 = *((u16 *) func_020b67b0(arg2));
    new_var = (u16 *) func_020b67b0(temp_r5);
    if ((*new_var) == temp_r4) {
        return 1;
    }
    return 0;
}
