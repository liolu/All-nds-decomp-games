#include "m2c.h"

f32 func_020258a4(s32, f32, f32, f32);
void func_ov005_022011c0(void *arg0) {
    f32 temp_r0;
    f32 temp_r0_2;

    if ((M2C_FIELD(arg0, f32 *, 0x4C0) > 3.1415927f) || (M2C_FIELD(arg0, f32 *, 0x4C0) < 0.15707964f)) {
        M2C_FIELD(arg0, f32 *, 0x4C0) = 0.15707964f;
    } else if (M2C_FIELD(arg0, f32 *, 0x4C0) > 0.7853982f) {
        M2C_FIELD(arg0, f32 *, 0x4C0) = 0.7853982f;
    }
    M2C_FIELD(arg0, f32 *, 0x498) = 0.2f * (M2C_FIELD(arg0, f32 *, 0x4C0) - 0.15707964f);
    M2C_FIELD(arg0, f32 *, 0x498) *= 0.5f;
    M2C_FIELD(arg0, f32 *, 0x300) =
        (f32) (200.0f * func_020258a4(arg0 + 0xC, M2C_FIELD(arg0, f32 *, 0x498) - 0.01f, 0.0f, 0.005f));
}
