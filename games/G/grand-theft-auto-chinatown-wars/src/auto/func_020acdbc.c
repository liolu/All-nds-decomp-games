/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
void func_020acdbc(s32 arg0, s32 arg1) {
    u32 new_var;
    void *temp_r0;
    temp_r0 = (void *) func_020a74b8(arg0);
    *((u16 *) (((s8 *) temp_r0) + 0x200)) =
        (u16) (((new_var = (u32) (arg1 << 0x1F)) >> 0x1C) | ((*((u16 *) (((s8 *) temp_r0) + 0x200))) & (~8)));
}
