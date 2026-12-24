#include "m2c.h"

s32 func_0209f5b8();
s32 func_0209f5bc();
f32 func_0209f5c4();
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
s32 func_020bd2fc();
void func_020bd074();
s32 func_0209f790();
s32 func_020bd1b4();
void func_020bd21c();
void func_0202fed8();
void func_020895f4();
void func_02030350(void *arg0, s32 arg1) {
    f32 var_r0;
    s32 temp_r0;
    f32 temp_r0_4;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r6;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;

    temp_r0 = arg0 + 0x164;
    if (arg1 != 0) {
        temp_r0_2                     = (void *) func_0209f5b8(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) M2C_FIELD(temp_r0_2, s32 *, 8);
        temp_r0_3                     = (void *) func_0209f5bc(arg0 + 0x164);
        M2C_FIELD(arg0, s32 *, 0x1E4) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x1E8) = (s32) M2C_FIELD(temp_r0_3, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) M2C_FIELD(temp_r0_3, s32 *, 8);
    } else {
        temp_r0_4                     = func_0209f5c4(temp_r0);
        temp_r6                       = func_01ff89dc(temp_r0_4);
        temp_r4                       = func_01ff8a7c(temp_r0_4);
        temp_r0_5                     = (void *) func_0209f5b8(arg0 + 0x164);
        M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) M2C_FIELD(temp_r0_5, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) M2C_FIELD(temp_r0_5, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) M2C_FIELD(temp_r0_5, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x1E4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D8) + temp_r6);
        M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1E0) + temp_r4);
        if (M2C_FIELD(arg0, f32 *, 0x1D4) > 0.0f) {
            var_r0 = 0.5f + (4096.0f * M2C_FIELD(arg0, f32 *, 0x1D4));
        } else {
            var_r0 = (4096.0f * M2C_FIELD(arg0, f32 *, 0x1D4)) - 0.5f;
        }
        M2C_FIELD(arg0, s32 *, 0x1E8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1DC) + (s32) var_r0);
    }
    func_020bd2fc(arg0 + 0x1E4, arg0 + 0x1D8, arg0 + 0x1F0);
    temp_r0_6 = arg0 + 0x1F0;
    func_020bd074(temp_r0_6, temp_r0_6);
    temp_r0_7                     = (void *) func_0209f790(arg0 + 0x164);
    M2C_FIELD(arg0, s32 *, 0x208) = (s32) M2C_FIELD(temp_r0_7, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x20C) = (s32) M2C_FIELD(temp_r0_7, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x210) = (s32) M2C_FIELD(temp_r0_7, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x208) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x208));
    M2C_FIELD(arg0, s32 *, 0x20C) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x20C));
    temp_r1_2                     = 0 - M2C_FIELD(arg0, s32 *, 0x210);
    M2C_FIELD(arg0, s32 *, 0x210) = temp_r1_2;
    if (func_020bd1b4(arg0 + 0x208, temp_r1_2) != 0) {
        temp_r0_8 = arg0 + 0x208;
        func_020bd074(temp_r0_8, temp_r0_8);
        func_020bd21c(arg0 + 0x208, arg0 + 0x1F0, arg0 + 0x1FC);
    }
    func_0202fed8(arg0, 0);
    func_020895f4(arg0 + 8);
}
