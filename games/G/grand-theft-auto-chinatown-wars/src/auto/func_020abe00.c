/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
s32 func_020abe00(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = (void *) func_020a74b8(arg0);
    M2C_FIELD(temp_r0, u16 *, 0x200) =
        (u16) ((M2C_FIELD(temp_r0, u16 *, 0x200) & 0xFFFFFEFF) | ((u32) ((u16) arg1 << 0x1F) >> 0x17));
    return (s32) temp_r0;
}
