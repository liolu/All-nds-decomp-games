#include "m2c.h"

void func_020303e8();
s32 func_0209d8a0();
s32 func_0209d8a8();
f32 func_020a1070();
void func_0209e240(s32, f32);
void func_0209b084();
void func_0209b3e0();
void func_0209b208();
void func_0209b250();
void func_0209b3d8(void *, f32, f32, f32);
f32 func_0209b2e8();
f64 func_020d6504(f64);
void func_0209b33c();
s32 func_0209d8c0();
f32 func_0209f9f4(s32, f32);
void func_0209b098();
void func_0208a314();
void func_0209d90c();
void func_020b50b4();
extern M2C_UNK data_020fe218;

void func_0203024c(s32 arg0, s32 arg1) {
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
    func_020303e8(arg0, (s32) M2C_FIELD(arg0, s16 *, 0x328));
    temp_r6 = func_0209d8a0(arg0 + 0x1B8);
    temp_r5 = func_0209d8a8(arg0 + 0x1B8);
    func_0209e240(temp_r5, func_020a1070(arg0 + 0x164));
    if (arg1 != 0) {
        func_0209b084(sp30);
        func_0209b084(sp24);
        func_0209b3e0(sp30, arg0 + 0x1E4);
        func_0209b3e0(sp24, arg0 + 0x1D8);
        func_0209b208(sp18, sp30, sp24);
        func_0209b250(sp18);
        func_0209b084(spC);
        func_0209b3d8(spC, 0.0f, 0.0f, 1.0f);
        var_r5 = (f32) func_020d6504((f64) func_0209b2e8(spC, sp18));
        func_0209b33c(sp0, spC, sp18);
        if (M2C_FIELD(sp0, f32 *, 4) < 0.0f) {
            var_r5 = 0.0f - var_r5;
        }
        func_0209f9f4(func_0209d8c0(arg0 + 0x1B8), var_r5);
        func_0209b098(sp0);
        func_0209b098(spC);
        func_0209b098(sp18);
        func_0209b098(sp24);
        func_0209b098(sp30);
    } else {
        temp_r5_2 = func_0209d8c0(arg0 + 0x1B8);
        func_0209f9f4(temp_r5_2, func_020a1070(arg0 + 0x164));
    }
    func_0208a314(arg0 + 8);
    func_0209d90c(temp_r6);
    func_020b50b4(&data_020fe218);
    M2C_FIELD(arg0, s8 *, 0x338) = 0;
    M2C_FIELD(arg0, s8 *, 0x339) = 0;
    M2C_FIELD(arg0, s8 *, 0x33A) = 0;
    M2C_FIELD(arg0, s8 *, 0x33B) = 0;
}
