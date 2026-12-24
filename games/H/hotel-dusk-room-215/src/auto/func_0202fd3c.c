#include "m2c.h"

void func_0202fed8();
s32 func_0209bdf4();
s32 func_0209bdfc();
f32 func_0209f5c4();
void func_0209c794(s32, f32);
void func_020995dc();
void func_02099938();
void func_02099760();
void func_020997a8();
void func_02099930(void *, f32, f32, f32);
f32 func_02099840();
f64 func_020d60b0(f64);
void func_02099894();
s32 func_0209be14();
f32 func_0209df48(s32, f32);
void func_020995f0();
void func_020895f4();
void func_0209be60();
void func_020b3928();
extern M2C_UNK data_020fddd4;

void func_0202fd3c(s32 arg0, s32 arg1) {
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
    func_0202fed8(arg0, (s32) M2C_FIELD(arg0, s16 *, 0x328));
    temp_r6 = func_0209bdf4(arg0 + 0x1B8);
    temp_r5 = func_0209bdfc(arg0 + 0x1B8);
    func_0209c794(temp_r5, func_0209f5c4(arg0 + 0x164));
    if (arg1 != 0) {
        func_020995dc(sp30);
        func_020995dc(sp24);
        func_02099938(sp30, arg0 + 0x1E4);
        func_02099938(sp24, arg0 + 0x1D8);
        func_02099760(sp18, sp30, sp24);
        func_020997a8(sp18);
        func_020995dc(spC);
        func_02099930(spC, 0.0f, 0.0f, 1.0f);
        var_r5 = (f32) func_020d60b0((f64) func_02099840(spC, sp18));
        func_02099894(sp0, spC, sp18);
        if (M2C_FIELD(sp0, f32 *, 4) < 0.0f) {
            var_r5 = 0.0f - var_r5;
        }
        func_0209df48(func_0209be14(arg0 + 0x1B8), var_r5);
        func_020995f0(sp0);
        func_020995f0(spC);
        func_020995f0(sp18);
        func_020995f0(sp24);
        func_020995f0(sp30);
    } else {
        temp_r5_2 = func_0209be14(arg0 + 0x1B8);
        func_0209df48(temp_r5_2, func_0209f5c4(arg0 + 0x164));
    }
    func_020895f4(arg0 + 8);
    func_0209be60(temp_r6);
    func_020b3928(&data_020fddd4);
    M2C_FIELD(arg0, s8 *, 0x338) = 0;
    M2C_FIELD(arg0, s8 *, 0x339) = 0;
    M2C_FIELD(arg0, s8 *, 0x33A) = 0;
    M2C_FIELD(arg0, s8 *, 0x33B) = 0;
}
