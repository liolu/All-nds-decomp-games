#include "m2c.h"

void func_020995dc();
void func_02099938();
void func_02099760();
void func_020997a8();
void func_02099930(void *, f32, f32, f32);
f32 func_02099840();
f64 func_020d60b0(f64);
void func_02099894();
void func_020995f0();
f32 func_0209f5cc(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    f32 var_r4;

    func_020995dc(sp30);
    func_020995dc(sp24);
    func_02099938(sp30, arg0 + 0xC);
    func_02099938(sp24, arg0);
    func_02099760(sp18, sp30, sp24);
    func_020997a8(sp18);
    func_020995dc(spC);
    func_02099930(spC, 0.0f, 0.0f, 1.0f);
    var_r4 = (f32) func_020d60b0((f64) func_02099840(spC, sp18));
    func_02099894(sp0, spC, sp18);
    if (M2C_FIELD(sp0, f32 *, 4) < 0.0f) {
        var_r4 = 0.0f - var_r4;
    }
    func_020995f0(sp0);
    func_020995f0(spC);
    func_020995f0(sp18);
    func_020995f0(sp24);
    func_020995f0(sp30);
    return var_r4;
}
