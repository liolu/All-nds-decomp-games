#include "m2c.h"

s32 func_0200f0cc(void *arg0) {
    f32 temp_r0_2;
    f32 temp_r0_3;
    f32 temp_r0_4;
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 8);
    if (temp_r0 == 1) {
        M2C_FIELD(arg0, f32 *, 0xC) += 0.1f;
        if (M2C_FIELD(arg0, f32 *, 0xC) > 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg0, s16 *, 8)   = 0;
        }
    } else if (temp_r0 == 2) {
        M2C_FIELD(arg0, f32 *, 0xC) -= 0.1f;
        if (M2C_FIELD(arg0, f32 *, 0xC) < -1.0f) {
            M2C_FIELD(arg0, f32 *, 0xC) = -1.0f;
            M2C_FIELD(arg0, s16 *, 8)   = 0;
        }
    } else if (temp_r0 == 3) {
        M2C_FIELD(arg0, f32 *, 0xC) -= 0.1f;
        if (M2C_FIELD(arg0, f32 *, 0xC) < -0.5f) {
            M2C_FIELD(arg0, f32 *, 0xC) = -0.5f;
            M2C_FIELD(arg0, s16 *, 8)   = 0;
        }
    }
    return 1;
}
