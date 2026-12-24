/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74bc();
void func_020b7c14(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = (void *) func_020a74bc(arg0);
    M2C_FIELD(temp_r0, s32 *, 0x3D4) =
        (s32) ((M2C_FIELD(temp_r0, s32 *, 0x3D4) & 0xFFFFFDFF) | ((u32) (arg1 << 0x1F) >> 0x16));
    if (arg1 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x3D4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x3D4) & ~0x80);
        M2C_FIELD(temp_r0, s32 *, 0x3D4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x3D4) & ~0x80);
    }
}
