#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
M2C_UNK func_01ff8558();   /* extern */
M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf1c(); /* extern */
M2C_UNK func_01ffdc10();                     /* extern */
M2C_UNK func_01ffdd84(); /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_02033534();                            /* extern */
s32 func_0203356c();                                /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205aed4();                            /* extern */
s32 func_02089280();                                /* extern */
M2C_UNK func_0208e1c0();            /* extern */
M2C_UNK func_0208f3dc();                            /* extern */
s32 func_0208f40c();                                /* extern */
M2C_UNK func_020bc284();                    /* extern */
s32 func_020bd3dc();                                /* extern */
s32 func_020bd674();                                /* extern */
M2C_UNK func_020c6bf4();                         /* extern */
s32 func_020f6af8();                                /* extern */
extern s32 data_02165074;
extern u8 data_0216507c;
extern M2C_UNK data_02272674;

void func_020b3a40(void) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;

    func_0200b150(0);
    func_0200b290(0, 0);
    func_0200b290(1, 0);
    func_0200b290(2, 0);
    func_0200b290(3, 0);
    func_0200b290(4, 0);
    M2C_FIELD((void *) 0x04000000, s32 *, 0) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00);
    func_0200b150(1);
    func_0205aed4();
    switch (M2C_FIELD(&data_02272674, u32 *, 0)) {
        default:
            break;
        case 0:
            func_01ff83b0(func_0205a0ec(), 1);
            func_0208f3dc();
            if (data_0216507c == 2) {
                temp_r4 = func_0205a0ec();
                func_01ff8558(temp_r4, (u8) (func_02089280() + 0x15), 0xE8, 0xB0);
            } else if (data_0216507c == 1) {
                temp_r4_2 = func_0205a0ec();
                func_01ff8558(temp_r4_2, (u8) (func_020f6af8() + 0x11), 0xE8, 0xB0);
            }
            if (func_0208f40c() != 0) {
                func_0208e1c0(7, 0);
                func_01ffcec4(1, 0);
                func_01ffcf1c(1, 0, 0x18, 0x18);
                func_02033534();
                M2C_FIELD(&data_02272674, u32 *, 0) = 1U;
            }
            break;
        case 1:
            if (data_0216507c == 2) {
                temp_r4_3 = func_0205a0ec();
                func_01ff8558(temp_r4_3, (u8) (func_02089280() + 0x15), 0xE8, 0xB0);
            } else if (data_0216507c == 1) {
                temp_r4_4 = func_0205a0ec();
                func_01ff8558(temp_r4_4, (u8) (func_020f6af8() + 0x11), 0xE8, 0xB0);
            }
            if (func_0203356c() != 0) {
                func_0208e1c0(7, 1);
                func_01ffcec4(1, 0);
                func_01ffcf1c(1, 0, 0x18, 0x19);
                func_01ffdc10(0x2C0);
                temp_r4_5 = func_020bd3dc();
                func_01ffdd84(temp_r4_5, func_020bd674(), 0xF, 9, 0x10, 0x13, 0, 2);
                M2C_FIELD(&data_02272674, u32 *, 0) = 2U;
            }
            break;
        case 2:
            func_01ff83b0(func_0205a0ec(), 1);
            func_0208f3dc();
            if (func_0208f40c() != 0) {
                M2C_FIELD(&data_02272674, u32 *, 0) = 3U;
            }
            break;
        case 3:
            temp_r1                             = M2C_FIELD(&data_02272674, s32 *, 4) + 1;
            M2C_FIELD(&data_02272674, s32 *, 4) = temp_r1;
            if (temp_r1 == 0x10) {
                M2C_FIELD((void *) 0x04000000, s32 *, 0) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00);
                M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) =
                    (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00);
                func_020c6bf4(data_02165074);
            }
            break;
    }
    func_020bc284(0x0400006C, M2C_FIELD(&data_02272674, s32 *, 4));
    func_020bc284(0x0400106C, M2C_FIELD(&data_02272674, s32 *, 4));
}
