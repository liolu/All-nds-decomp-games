#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_02099988(s32 arg0, s32 arg1) {
    s32 sp0[3];
    f32 var_r0;
    f32 var_r0_2;
    f32 var_r0_3;

    if (M2C_FIELD(arg1, f32 *, 0) > 0.0f) {
        var_r0 = 0.5f + (4096.0f * M2C_FIELD(arg1, f32 *, 0));
    } else {
        var_r0 = (4096.0f * M2C_FIELD(arg1, f32 *, 0)) - 0.5f;
    }
    M2C_FIELD(sp0, s32 *, 0) = (s32) var_r0;
    if (M2C_FIELD(arg1, f32 *, 4) > 0.0f) {
        var_r0_2 = 0.5f + (4096.0f * M2C_FIELD(arg1, f32 *, 4));
    } else {
        var_r0_2 = (4096.0f * M2C_FIELD(arg1, f32 *, 4)) - 0.5f;
    }
    M2C_FIELD(sp0, s32 *, 4) = (s32) var_r0_2;
    if (M2C_FIELD(arg1, f32 *, 8) > 0.0f) {
        var_r0_3 = 0.5f + (4096.0f * M2C_FIELD(arg1, f32 *, 8));
    } else {
        var_r0_3 = (4096.0f * M2C_FIELD(arg1, f32 *, 8)) - 0.5f;
    }
    M2C_FIELD(sp0, s32 *, 8)    = (s32) var_r0_3;
    *(Copy12 *) ((void *) arg0) = *(Copy12 *) sp0;
}
