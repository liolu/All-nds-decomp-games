/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053864();
void func_02007ac4();
void func_ov158_02237ab4();
void func_ov158_02237a90();
void func_ov158_0223608c();
void func_020376c8();
void func_0200837c();
void func_020a8444();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern u8 data_ov000_0221809c;

void func_ov158_022375b8(s32 arg0, s32 arg1) {
    s32 temp_r1_2;
    s32 temp_r1_6;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_7;
    s32 temp_r1_8;
    u32 temp_r7;
    s32 temp_r6;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_6;
    void *temp_r0_8;
    void *temp_r1_9;

    func_02053864(arg0, arg1);
    temp_r7 = M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), u32 *, 0xE74);
    if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        return;
    }
    temp_r6 = data_ov000_0221809c;
    if (temp_r6 == 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x150);
        temp_r2 = M2C_FIELD(temp_r0, s16 *, 0x18);
        temp_r1 = M2C_FIELD(arg1, s32 *, 8);
        if ((temp_r1 >= (s32) temp_r2) && (temp_r1 <= (s32) (temp_r2 + 0x38))) {
            temp_r1_2 = M2C_FIELD(temp_r0, s16 *, 0x1A);
            temp_r0_2 = M2C_FIELD(arg1, s32 *, 0xC);
            if ((temp_r0_2 >= (s32) (temp_r1_2 - 0x100)) && (temp_r0_2 <= (s32) (temp_r1_2 - 0xC8))) {
                temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x100);
                if (temp_r1_3 != 0) {
                    func_02007ac4((s32) &data_027e0118, temp_r1_3, 1);
                }
                M2C_FIELD(arg0, s32 *, 0x100) = 0;
                temp_r1_4                     = M2C_FIELD(arg0, s32 *, 0x104);
                if (temp_r1_4 != 0) {
                    func_02007ac4((s32) &data_027e0118, temp_r1_4, 0);
                }
                M2C_FIELD(arg0, s32 *, 0x104) = 0;
                if (temp_r7 < 0x64U) {
                    func_ov158_02237ab4(arg0);
                    M2C_FIELD(arg0, s8 *, 0xEB) = 0x5A;
                    return;
                }
                M2C_FIELD(arg0, s8 *, 0xEB) = 0;
                func_ov158_02237a90(arg0);
                func_ov158_0223608c(arg0);
                temp_r0_3                        = M2C_FIELD(arg0, void **, 0x150);
                M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) (0x14 | (M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3));
                if (temp_r6 == 0) {
                    func_020376c8(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), 0x64);
                }
                M2C_FIELD(arg0, s16 *, 0xE4) = 0x535;
                func_0200837c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC, 0x14, 1);
                func_020a8444((s32) &data_021ec7a8);
                return;
            }
        }
    }
    if (temp_r6 == 0) {
        temp_r0_4 = M2C_FIELD(arg0, void **, 0x154);
        temp_r2_2 = M2C_FIELD(temp_r0_4, s16 *, 0x18);
        temp_r1_5 = M2C_FIELD(arg1, s32 *, 8);
        if ((temp_r1_5 >= (s32) temp_r2_2) && (temp_r1_5 <= (s32) (temp_r2_2 + 0x38))) {
            temp_r1_6 = M2C_FIELD(temp_r0_4, s16 *, 0x1A);
            temp_r0_5 = M2C_FIELD(arg1, s32 *, 0xC);
            if ((temp_r0_5 >= (s32) (temp_r1_6 - 0x100)) && (temp_r0_5 <= (s32) (temp_r1_6 - 0xC8))) {
                temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x100);
                if (temp_r1_7 != 0) {
                    func_02007ac4((s32) &data_027e0118, temp_r1_7, 1);
                }
                M2C_FIELD(arg0, s32 *, 0x100) = 0;
                temp_r1_8                     = M2C_FIELD(arg0, s32 *, 0x104);
                if (temp_r1_8 != 0) {
                    func_02007ac4((s32) &data_027e0118, temp_r1_8, 0);
                }
                M2C_FIELD(arg0, s32 *, 0x104) = 0;
                if (temp_r7 < 0x96U) {
                    func_ov158_02237ab4(arg0);
                    M2C_FIELD(arg0, s8 *, 0xEB) = 0x5A;
                    return;
                }
                M2C_FIELD(arg0, s8 *, 0xEB) = 0;
                func_ov158_02237a90(arg0);
                func_ov158_0223608c(arg0);
                temp_r0_6                        = M2C_FIELD(arg0, void **, 0x154);
                M2C_FIELD(temp_r0_6, u8 *, 0x12) = (u8) (0x14 | (M2C_FIELD(temp_r0_6, u8 *, 0x12) & 3));
                if (temp_r6 == 0) {
                    func_020376c8(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), 0x96);
                }
                M2C_FIELD(arg0, s16 *, 0xE4) = 0xA6A;
                func_0200837c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC, 0x14, 1);
                func_020a8444((s32) &data_021ec7a8);
                return;
            }
        }
    }
    temp_r1_9 = M2C_FIELD(arg0, void **, 0x158);
    temp_r2_3 = M2C_FIELD(temp_r1_9, s16 *, 0x18);
    temp_r0_7 = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_r0_7 >= (s32) temp_r2_3) && (temp_r0_7 <= (s32) (temp_r2_3 + 0x38)) &&
        (temp_r2_4 = M2C_FIELD(temp_r1_9, s16 *, 0x1A), temp_r1_10 = M2C_FIELD(arg1, s32 *, 0xC),
         (temp_r1_10 >= (s32) (temp_r2_4 - 0x100))) &&
        (temp_r1_10 <= (s32) (temp_r2_4 - 0xC8))) {
        temp_r1_11 = M2C_FIELD(arg0, s32 *, 0x100);
        if (temp_r1_11 != 0) {
            func_02007ac4((s32) &data_027e0118, temp_r1_11, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
        temp_r1_12                    = M2C_FIELD(arg0, s32 *, 0x104);
        if (temp_r1_12 != 0) {
            func_02007ac4((s32) &data_027e0118, temp_r1_12, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        if ((temp_r6 == 0) && (temp_r7 < 0xC8U)) {
            func_ov158_02237ab4(arg0);
            M2C_FIELD(arg0, s8 *, 0xEB) = 0x5A;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0xEB) = 0;
        func_ov158_02237a90(arg0);
        func_ov158_0223608c(arg0);
        temp_r0_8                        = M2C_FIELD(arg0, void **, 0x158);
        M2C_FIELD(temp_r0_8, u8 *, 0x12) = (u8) (0x14 | (M2C_FIELD(temp_r0_8, u8 *, 0x12) & 3));
        if (temp_r6 == 0) {
            func_020376c8(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), 0xC8);
        }
        M2C_FIELD(arg0, s16 *, 0xE4) = 0xFA0;
        func_0200837c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC, 0x14, 1);
        func_020a8444((s32) &data_021ec7a8);
    }
}
