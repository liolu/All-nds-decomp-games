#include "m2c.h"

void func_02030a1c();
s32 func_0209d938();
s32 func_0209d940();
f32 func_020a1108();
void func_0209e2d8(s32, f32);
void func_0209b120();
void func_0209b47c();
void func_0209b2a4();
void func_0209b2ec();
void func_0209b474(void *, f32, f32, f32);
f32 func_0209b384();
f64 func_020d8258(f64);
void func_0209b3d8();
s32 func_0209d958();
f32 func_0209fa8c(s32, f32);
void func_0209b134();
void func_0208ae08();
void func_0209d9a4();
void func_020b5904();
extern M2C_UNK data_021012b4;

void func_02030880(s32 arg0, s32 arg1) {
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
    func_02030a1c(arg0, (s32) M2C_FIELD(arg0, s16 *, 0x328));
    temp_r6 = func_0209d938(arg0 + 0x1B8);
    temp_r5 = func_0209d940(arg0 + 0x1B8);
    func_0209e2d8(temp_r5, func_020a1108(arg0 + 0x164));
    if (arg1 != 0) {
        func_0209b120(sp30);
        func_0209b120(sp24);
        func_0209b47c(sp30, arg0 + 0x1E4);
        func_0209b47c(sp24, arg0 + 0x1D8);
        func_0209b2a4(sp18, sp30, sp24);
        func_0209b2ec(sp18);
        func_0209b120(spC);
        func_0209b474(spC, 0.0f, 0.0f, 1.0f);
        var_r5 = (f32) func_020d8258((f64) func_0209b384(spC, sp18));
        func_0209b3d8(sp0, spC, sp18);
        if (M2C_FIELD(sp0, f32 *, 4) < 0.0f) {
            var_r5 = 0.0f - var_r5;
        }
        func_0209fa8c(func_0209d958(arg0 + 0x1B8), var_r5);
        func_0209b134(sp0);
        func_0209b134(spC);
        func_0209b134(sp18);
        func_0209b134(sp24);
        func_0209b134(sp30);
    } else {
        temp_r5_2 = func_0209d958(arg0 + 0x1B8);
        func_0209fa8c(temp_r5_2, func_020a1108(arg0 + 0x164));
    }
    func_0208ae08(arg0 + 8);
    func_0209d9a4(temp_r6);
    func_020b5904(&data_021012b4);
    M2C_FIELD(arg0, s8 *, 0x338) = 0;
    M2C_FIELD(arg0, s8 *, 0x339) = 0;
    M2C_FIELD(arg0, s8 *, 0x33A) = 0;
    M2C_FIELD(arg0, s8 *, 0x33B) = 0;
}
