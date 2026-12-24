/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
void func_020ad57c(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                          = (void *) func_020a74b8(arg0);
    M2C_FIELD(temp_r0, s32 *, 0x1F0) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x1F0) & ~0x10) | ((u32) (arg1 << 0x1F) >> 0x1B));
}
