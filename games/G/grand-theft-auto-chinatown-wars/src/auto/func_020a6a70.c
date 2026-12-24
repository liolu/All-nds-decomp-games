/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d0();
void func_020a6a70(s32 arg0, s32 arg1) {
    void *temp_r0;
    s8 *new_var;
    temp_r0            = (void *) func_020a74d0(arg0);
    new_var            = ((s8 *) temp_r0) + 0x44;
    *((s32 *) new_var) = (s32) (((*((s32 *) new_var)) & 0xFFFFEFFF) | (((u32) (arg1 << 0x1F)) >> 0x13));
}
