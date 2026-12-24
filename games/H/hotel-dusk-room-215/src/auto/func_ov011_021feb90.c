#include "m2c.h"

void func_ov011_021feda0();
s32 func_ov011_021feb90(void *arg0) {
    f32 var_r0;
    f32 var_r0_2;
    s32 temp_r3;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_5;
    u32 temp_r1_6;
    u32 temp_r4;
    u32 temp_r4_2;

    temp_r4 = (M2C_FIELD(arg0, s32 *, 0xB18) * M2C_FIELD(arg0, u32 *, 0xB14)) + M2C_FIELD(arg0, s32 *, 0xB1C);
    M2C_FIELD(arg0, u32 *, 0xB14) = temp_r4;
    if ((0.005f * (f32) ((u16) ((u32) ((temp_r4 >> 0x10) * 9) >> 0x10) - 5)) > 0.0f) {
        temp_r1_2                     = (M2C_FIELD(arg0, s32 *, 0xB18) * temp_r4) + M2C_FIELD(arg0, s32 *, 0xB1C);
        M2C_FIELD(arg0, u32 *, 0xB14) = temp_r1_2;
        var_r0 = 0.5f + (4096.0f * (0.005f * (f32) ((u16) ((u32) ((temp_r1_2 >> 0x10) * 9) >> 0x10) - 5)));
    } else {
        temp_r1_3                     = (M2C_FIELD(arg0, s32 *, 0xB18) * temp_r4) + M2C_FIELD(arg0, s32 *, 0xB1C);
        M2C_FIELD(arg0, u32 *, 0xB14) = temp_r1_3;
        var_r0 = (4096.0f * (0.005f * (f32) ((u16) ((u32) ((temp_r1_3 >> 0x10) * 9) >> 0x10) - 5))) - 0.5f;
    }
    M2C_FIELD(arg0, s32 *, 0x51C) = (s32) var_r0;
    temp_r4_2 = (M2C_FIELD(arg0, s32 *, 0xB18) * M2C_FIELD(arg0, u32 *, 0xB14)) + M2C_FIELD(arg0, s32 *, 0xB1C);
    M2C_FIELD(arg0, u32 *, 0xB14) = temp_r4_2;
    if ((0.01f * (f32) (u16) ((u32) ((temp_r4_2 >> 0x10) * 5) >> 0x10)) > 0.0f) {
        temp_r1_5                     = (M2C_FIELD(arg0, s32 *, 0xB18) * temp_r4_2) + M2C_FIELD(arg0, s32 *, 0xB1C);
        M2C_FIELD(arg0, u32 *, 0xB14) = temp_r1_5;
        var_r0_2                      = 0.5f + (4096.0f * (0.01f * (f32) (u16) ((u32) ((temp_r1_5 >> 0x10) * 5) >> 0x10)));
    } else {
        temp_r1_6                     = (M2C_FIELD(arg0, s32 *, 0xB18) * temp_r4_2) + M2C_FIELD(arg0, s32 *, 0xB1C);
        M2C_FIELD(arg0, u32 *, 0xB14) = temp_r1_6;
        var_r0_2                      = (4096.0f * (0.01f * (f32) (u16) ((u32) ((temp_r1_6 >> 0x10) * 5) >> 0x10))) - 0.5f;
    }
    temp_r3                       = 0xFFFFFD9A - (s32) var_r0_2;
    M2C_FIELD(arg0, s32 *, 0x524) = temp_r3;
    if (temp_r3 >= -0xCD) {
        return 0;
    }
    if (temp_r3 < -0x333) {
        M2C_FIELD(arg0, s32 *, 0x524) = -0x333;
    }
    func_ov011_021feda0(arg0);
    return 1;
}
