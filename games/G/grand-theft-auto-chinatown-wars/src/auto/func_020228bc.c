/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020228bc(void *arg0, s32 arg1) {
    u32 new_var;
    *((s32 *) (((s8 *) arg0) + 0x44)) =
        (s32) ((new_var = ((u32) (arg1 << 0x1F)) >> 0x1C) | ((*((s32 *) (((s8 *) arg0) + 0x44))) & (~8)));
}
