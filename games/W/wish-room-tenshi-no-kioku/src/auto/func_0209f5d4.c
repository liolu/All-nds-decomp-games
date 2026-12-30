#include "m2c.h"

void func_020995e4();
void func_02099940();
void func_02099768();
void func_020997b0();
void func_02099938(void *, f32, f32, f32);
f32 func_02099848();
f64 func_020d639c(f64);
void func_0209989c();
void func_020995f8();
f32 func_0209f5d4(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    f32 var_r4;

    func_020995e4(sp30);
    func_020995e4(sp24);
    func_02099940(sp30, arg0 + 0xC);
    func_02099940(sp24, arg0);
    func_02099768(sp18, sp30, sp24);
    func_020997b0(sp18);
    func_020995e4(spC);
    func_02099938(spC, 0.0f, 0.0f, 1.0f);
    var_r4 = (f32) func_020d639c((f64) func_02099848(spC, sp18));
    func_0209989c(sp0, spC, sp18);
    if (M2C_FIELD(sp0, f32 *, 4) < 0.0f) {
        var_r4 = 0.0f - var_r4;
    }
    func_020995f8(sp0);
    func_020995f8(spC);
    func_020995f8(sp18);
    func_020995f8(sp24);
    func_020995f8(sp30);
    return var_r4;
}
