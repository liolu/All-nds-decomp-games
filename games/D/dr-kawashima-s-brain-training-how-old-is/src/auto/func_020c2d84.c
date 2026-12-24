/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_020c23c8();
s32 func_020c23d8();
void func_020c2d84(s8 *arg0, s8 *arg1, s8 *arg2) {
    s32 temp_r7;
    f32 temp_r5;
    f32 temp_r0;
    s32 temp_r7_2;
    s32 temp_r6;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r7   = M2C_FIELD(arg2, s32 *, 4);
    temp_r5   = (f32) (((f32) M2C_FIELD(arg2, u32 *, 0) * (f32) func_020c23c8(temp_r7)) / 512.0f);
    temp_r0   = (f32) (((f32) M2C_FIELD(arg2, u32 *, 0) * (f32) func_020c23d8(temp_r7)) / 512.0f);
    temp_r7_2 = M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg2, s32 *, 0x10);
    temp_r6   = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg2, s32 *, 0x14);
    temp_r0_2 = (s32) ((temp_r5 * (f32) temp_r7_2) + (temp_r0 * (f32) temp_r6));
    M2C_FIELD(arg0, s32 *, 0) =
        (s32) (M2C_FIELD(arg2, s32 *, 8) + ((s32) (temp_r0_2 + ((u32) (temp_r0_2 >> 7) >> 0x18)) >> 8));
    temp_r0_3 = (s32) (((0.0f - temp_r0) * (f32) temp_r7_2) + (temp_r5 * (f32) temp_r6));
    M2C_FIELD(arg0, s32 *, 4) =
        (s32) (M2C_FIELD(arg2, s32 *, 0xC) + ((s32) (temp_r0_3 + ((u32) (temp_r0_3 >> 7) >> 0x18)) >> 8));
}
