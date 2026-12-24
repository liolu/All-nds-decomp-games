#include "m2c.h"

void func_02088558(void *arg0) {
    f32 temp_r0_2;
    f32 temp_r0_3;

    if (M2C_FIELD(arg0, f32 *, 0x88) < M2C_FIELD(arg0, f32 *, 0x8C)) {
        temp_r0_2                    = M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x90);
        M2C_FIELD(arg0, f32 *, 0x88) = temp_r0_2;
        if (temp_r0_2 > M2C_FIELD(arg0, f32 *, 0x8C)) {
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
        }
        return;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x88) > M2C_FIELD(arg0, f32 *, 0x8C))) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x88) -= M2C_FIELD(arg0, f32 *, 0x90);
    if (M2C_FIELD(arg0, f32 *, 0x88) < M2C_FIELD(arg0, f32 *, 0x8C)) {
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    }
}
