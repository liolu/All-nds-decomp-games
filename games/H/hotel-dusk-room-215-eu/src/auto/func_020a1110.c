#include "m2c.h"

void func_0209b120();
void func_0209b47c();
void func_0209b2a4();
void func_0209b2ec();
void func_0209b474(void *, f32, f32, f32);
f32 func_0209b384();
f64 func_020d8258(f64);
void func_0209b3d8();
void func_0209b134();
f32 func_020a1110(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    f32 var_r4;

    func_0209b120(sp30);
    func_0209b120(sp24);
    func_0209b47c(sp30, arg0 + 0xC);
    func_0209b47c(sp24, arg0);
    func_0209b2a4(sp18, sp30, sp24);
    func_0209b2ec(sp18);
    func_0209b120(spC);
    func_0209b474(spC, 0.0f, 0.0f, 1.0f);
    var_r4 = (f32) func_020d8258((f64) func_0209b384(spC, sp18));
    func_0209b3d8(sp0, spC, sp18);
    if (M2C_FIELD(sp0, f32 *, 4) < 0.0f) {
        var_r4 = 0.0f - var_r4;
    }
    func_0209b134(sp0);
    func_0209b134(spC);
    func_0209b134(sp18);
    func_0209b134(sp24);
    func_0209b134(sp30);
    return var_r4;
}
