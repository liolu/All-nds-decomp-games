#include "m2c.h"

void func_0202ffdc();
s32 func_0209bdfc();
s32 func_0209be04();
f32 func_0209f5cc();
void func_0209c79c(s32, f32);
void func_020995e4();
void func_02099940();
void func_02099768();
void func_020997b0();
void func_02099938(void *, f32, f32, f32);
f32 func_02099848();
f64 func_020d639c(f64);
void func_0209989c();
s32 func_0209be1c();
f32 func_0209df50(s32, f32);
void func_020995f8();
void func_02089a44();
void func_0209be68();
void func_020b3c54();
extern M2C_UNK data_020fe2d4;

void func_0202fe40(s32 arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    f32 var_r5;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;

    if (M2C_FIELD(arg0, s16 *, 4) == 0) {
        return;
    }
    func_0202ffdc(arg0, (s32) M2C_FIELD(arg0, s16 *, 0x328));
    temp_r6 = func_0209bdfc(arg0 + 0x1B8);
    temp_r5 = func_0209be04(arg0 + 0x1B8);
    func_0209c79c(temp_r5, func_0209f5cc(arg0 + 0x164));
    if (arg1 != 0) {
        func_020995e4(sp30);
        func_020995e4(sp24);
        func_02099940(sp30, arg0 + 0x1E4);
        func_02099940(sp24, arg0 + 0x1D8);
        func_02099768(sp18, sp30, sp24);
        func_020997b0(sp18);
        func_020995e4(spC);
        func_02099938(spC, 0.0f, 0.0f, 1.0f);
        var_r5 = (f32) func_020d639c((f64) func_02099848(spC, sp18));
        func_0209989c(sp0, spC, sp18);
        if (M2C_FIELD(sp0, f32 *, 4) < 0.0f) {
            var_r5 = 0.0f - var_r5;
        }
        func_0209df50(func_0209be1c(arg0 + 0x1B8), var_r5);
        func_020995f8(sp0);
        func_020995f8(spC);
        func_020995f8(sp18);
        func_020995f8(sp24);
        func_020995f8(sp30);
    } else {
        temp_r5_2 = func_0209be1c(arg0 + 0x1B8);
        func_0209df50(temp_r5_2, func_0209f5cc(arg0 + 0x164));
    }
    func_02089a44(arg0 + 8);
    func_0209be68(temp_r6);
    func_020b3c54(&data_020fe2d4);
    M2C_FIELD(arg0, s8 *, 0x338) = 0;
    M2C_FIELD(arg0, s8 *, 0x339) = 0;
    M2C_FIELD(arg0, s8 *, 0x33A) = 0;
    M2C_FIELD(arg0, s8 *, 0x33B) = 0;
}
