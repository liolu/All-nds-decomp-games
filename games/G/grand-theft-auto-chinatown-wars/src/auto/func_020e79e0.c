/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e79e0(void *arg0, s32 arg1) {
    int new_var;
    s32 temp_r5;
    temp_r5 = *((s32 *) (((s8 *) arg0) + 0x3D4));
    *((s32 *) (((s8 *) arg0) + 0x3D4)) =
        (s32) ((0x1F & ((new_var = 1 << arg1) | (((u32) (temp_r5 << 0x1B)) >> 0x1B))) | (temp_r5 & (~0x1F)));
}
