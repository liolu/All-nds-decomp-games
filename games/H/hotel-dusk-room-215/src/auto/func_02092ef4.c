#include "m2c.h"

void func_02092ef4(void *arg0) {
    f32 temp_r0_2;
    f32 temp_r0_3;

    if (M2C_FIELD(arg0, f32 *, 0x25C) < M2C_FIELD(arg0, f32 *, 0x260)) {
        temp_r0_2                     = M2C_FIELD(arg0, f32 *, 0x25C) + M2C_FIELD(arg0, f32 *, 0x264);
        M2C_FIELD(arg0, f32 *, 0x25C) = temp_r0_2;
        if (temp_r0_2 > M2C_FIELD(arg0, f32 *, 0x260)) {
            M2C_FIELD(arg0, f32 *, 0x25C) = (f32) M2C_FIELD(arg0, f32 *, 0x260);
        }
        M2C_FIELD(arg0, s8 *, 0) = 1;
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x25C) > M2C_FIELD(arg0, f32 *, 0x260)) {
        M2C_FIELD(arg0, f32 *, 0x25C) -= M2C_FIELD(arg0, f32 *, 0x264);
        if (M2C_FIELD(arg0, f32 *, 0x25C) < M2C_FIELD(arg0, f32 *, 0x260)) {
            M2C_FIELD(arg0, f32 *, 0x25C) = (f32) M2C_FIELD(arg0, f32 *, 0x260);
        }
        M2C_FIELD(arg0, s8 *, 0) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0) = 0;
}
