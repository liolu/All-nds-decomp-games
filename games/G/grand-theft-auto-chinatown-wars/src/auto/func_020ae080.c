/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b4();
void func_020ae080(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                          = (void *) func_020a74b4(arg0);
    M2C_FIELD(temp_r0, u16 *, 0xEC4) = (u16) ((M2C_FIELD(temp_r0, u16 *, 0xEC4) & ~0x80) | (u8) (arg1 << 7));
}
