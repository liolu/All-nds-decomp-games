#include "m2c.h"

void func_020bd074();
s32 func_020bd2b8();
f64 func_020d60b0(f64);
void func_020bd21c();
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
void func_0202cd54(s32 arg0, s32 arg1) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    f32 temp_r0;
    f32 temp_r0_2;
    f32 var_r5;
    s16 var_r5_2;

    func_020bd074(arg0, sp18);
    M2C_FIELD(spC, s32 *, 0) = 0;
    M2C_FIELD(spC, s32 *, 4) = 0;
    M2C_FIELD(spC, s32 *, 8) = 0x1000;
    temp_r0                  = (f32) func_020d60b0((f64) ((f32) func_020bd2b8(spC, sp18) / 4096.0f)) / 3.1415927f;
    var_r5                   = temp_r0;
    if (temp_r0 < 0.0f) {
        var_r5 = 0.0f;
    }
    if (var_r5 > 1.0f) {
        var_r5 = 1.0f;
    }
    var_r5_2 = (s16) (s32) (0.5f + (8.0f * var_r5));
    func_020bd21c(spC, sp18, sp0);
    if (M2C_FIELD(sp0, s32 *, 4) < 0) {
        var_r5_2 = 0 - var_r5_2;
    }
    temp_r0_2                 = 3.1415927f * ((f32) var_r5_2 / 8.0f);
    M2C_FIELD(arg1, s32 *, 0) = func_01ff89dc(temp_r0_2);
    M2C_FIELD(arg1, s32 *, 8) = func_01ff8a7c(temp_r0_2);
    M2C_FIELD(arg1, s32 *, 4) = 0;
}
