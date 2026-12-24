/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                 /* extern */
M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_020a83f8(); /* extern */
M2C_UNK func_020a841c();                   /* extern */
s32 func_ov130_02236100();          /* extern */
extern M2C_UNK data_021ec7a8;
extern s32 data_027e02cc;

void func_ov130_02236170(void *arg0, void *arg1) {
    s16 temp_r1_2;
    s16 temp_r2_2;
    s16 temp_r3;
    s16 temp_r6;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r3_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r2;

    if (((s32) M2C_FIELD(arg0, s32 *, 0xEC) >= 2) &&
        (func_ov130_02236100(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC)) != -1) &&
        ((u32) M2C_FIELD(arg0, u32 *, 0x130) <= 1U)) {
        M2C_FIELD(arg0, u32 *, 0x130) = 2U;
        M2C_FIELD(arg0, s32 *, 0x134) = (s32) data_027e02cc;
        M2C_FIELD(arg0, s32 *, 0x138) = 0xA000;
        M2C_FIELD(arg0, s32 *, 0x144) = 0xCCC;
        temp_r0                       = M2C_FIELD(arg0, void **, 0xDC);
        if ((temp_r0 != NULL) && (M2C_FIELD(arg0, s8 *, 0x12C) != -1)) {
            func_0200c420(temp_r0, 1);
            temp_r0_2 = M2C_FIELD(arg0, void **, 0xDC);
            func_0200c408(temp_r0_2,
                          M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s8 *, 0x12C) * 4)), void **, 0xB8), s16 *, 0x18),
                          M2C_FIELD(temp_r0_2, s16 *, 0x1A));
        }
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0xEC) >= 2) && (M2C_FIELD(arg0, s8 *, 0x12C) == -1)) {
        temp_r0_3 = M2C_FIELD(arg0, void **, 0xCC);
        temp_r3   = M2C_FIELD(temp_r0_3, s16 *, 0x18);
        temp_r1   = M2C_FIELD(arg1, s32 *, 8);
        if ((temp_r1 > (s32) temp_r3) && (temp_r1 < (s32) (temp_r3 + 0x55))) {
            temp_r6   = M2C_FIELD(temp_r0_3, s16 *, 0x1A);
            temp_r3_2 = M2C_FIELD(arg1, s32 *, 0xC);
            if ((temp_r3_2 > (s32) (temp_r6 - 0x100)) && (temp_r3_2 < (s32) (temp_r6 - 0x90))) {
                M2C_FIELD(arg0, s32 *, 0x158) = 1;
                func_0200c420(M2C_FIELD(arg0, void **, 0xE0), 0);
                func_0200c384(M2C_FIELD(arg0, void **, 0xE4), 0);
                func_0200c420(M2C_FIELD(arg0, void **, 0xE4), 1);
                func_020a841c(&data_021ec7a8);
                func_020a83f8(&data_021ec7a8, 0x147, 0, 0x3B9AC9FF, 1, 1, 0);
            }
        }
        temp_r2   = M2C_FIELD(arg0, void **, 0xD8);
        temp_r1_2 = M2C_FIELD(temp_r2, s16 *, 0x18);
        temp_r0_4 = M2C_FIELD(arg1, s32 *, 8);
        if ((temp_r0_4 > (s32) temp_r1_2) && (temp_r0_4 < (s32) (temp_r1_2 + 0x4C))) {
            temp_r2_2 = M2C_FIELD(temp_r2, s16 *, 0x1A);
            temp_r1_3 = M2C_FIELD(arg1, s32 *, 0xC);
            if ((temp_r1_3 > (s32) (temp_r2_2 - 0x100)) && (temp_r1_3 < (s32) (temp_r2_2 - 0xB8))) {
                M2C_FIELD(arg0, s32 *, 0x158) = 2;
                func_0200c420(M2C_FIELD(arg0, void **, 0xE0), 1);
                func_0200c420(M2C_FIELD(arg0, void **, 0xE4), 0);
                func_020a841c(&data_021ec7a8);
                func_020a83f8(&data_021ec7a8, 0x148, 0, 0x3B9AC9FF, 1, 1, 0);
            }
        }
        M2C_FIELD(arg0, s8 *, 0x12C)  = -1;
        M2C_FIELD(arg0, u32 *, 0x130) = 1U;
        M2C_FIELD(arg0, s32 *, 0x134) = (s32) data_027e02cc;
    }
}
