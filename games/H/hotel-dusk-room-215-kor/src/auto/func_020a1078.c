#include "m2c.h"

void func_0209b084();
void func_0209b3e0();
void func_0209b208();
void func_0209b250();
void func_0209b3d8(void *, f32, f32, f32);
f32 func_0209b2e8();
f64 func_020d6504(f64);
void func_0209b33c();
void func_0209b098();
f32 func_020a1078(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    f32 var_r4;

    func_0209b084(sp30);
    func_0209b084(sp24);
    func_0209b3e0(sp30, arg0 + 0xC);
    func_0209b3e0(sp24, arg0);
    func_0209b208(sp18, sp30, sp24);
    func_0209b250(sp18);
    func_0209b084(spC);
    func_0209b3d8(spC, 0.0f, 0.0f, 1.0f);
    var_r4 = (f32) func_020d6504((f64) func_0209b2e8(spC, sp18));
    func_0209b33c(sp0, spC, sp18);
    if (M2C_FIELD(sp0, f32 *, 4) < 0.0f) {
        var_r4 = 0.0f - var_r4;
    }
    func_0209b098(sp0);
    func_0209b098(spC);
    func_0209b098(sp18);
    func_0209b098(sp24);
    func_0209b098(sp30);
    return var_r4;
}
