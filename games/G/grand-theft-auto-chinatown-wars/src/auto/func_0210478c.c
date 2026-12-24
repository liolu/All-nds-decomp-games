/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021095c4();
void func_0211dce0();
s32 func_02101744();
void func_02104b78();
s32 func_021457a0();
s32 func_0211dcd8();
void func_02104b58();
s32 func_02101784();
s32 func_021017e0();
void func_0211df30();
void func_021073ec();
extern M2C_UNK data_0216bd40;
extern M2C_UNK data_0216bd4c;
extern M2C_UNK data_0216bd58;

void func_0210478c(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, u8 *arg5) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;
    void *temp_r0_7;
    void *temp_r0_9;

    if ((func_021095c4() == 0) || (M2C_FIELD((void *) func_021095c4(), s32 *, 0x1A0) != 7) ||
        (M2C_FIELD((void *) func_021095c4(), u8 *, 0x1A9) != 0)) {
        func_0211dce0(arg1, (s32) &data_0216bd40, -1);
        return;
    }
    temp_r0 = func_02101744();
    if (temp_r0 == -1) {
        func_0211dce0(arg1, (s32) &data_0216bd4c, -1);
        func_02104b78(6, -0x1543C);
        return;
    }
    temp_r0_2 = func_021095c4();
    sp0       = temp_r0_2;
    if ((arg2 != M2C_FIELD((temp_r0_2 + (M2C_FIELD((void *) func_021095c4(), u8 *, 0xD) * 4)), s32 *, 0x210)) ||
        (temp_r0_3 = func_021095c4(), sp4 = temp_r0_3,
         (arg3 != M2C_FIELD((temp_r0_3 + (M2C_FIELD((void *) func_021095c4(), u8 *, 0xD) * 2)), u16 *, 0x290)))) {
        if (*arg5 != 0) {
            temp_r0_4 = func_021457a0((s32) arg5, 0, 0xA);
            sp8       = temp_r0_4;
            temp_r0_5 = func_021095c4();
            spC       = temp_r0_5;
            if (temp_r0_4 == M2C_FIELD((temp_r0_5 + (M2C_FIELD((void *) func_021095c4(), u8 *, 0xD) * 4)), s32 *, 0xF4)) {
                temp_r0_6                                                                                   = func_021095c4();
                sp10                                                                                        = temp_r0_6;
                M2C_FIELD((temp_r0_6 + (M2C_FIELD((void *) func_021095c4(), u8 *, 0xD) * 4)), s32 *, 0x210) = arg2;
                temp_r4                                                                                     = func_021095c4();
                M2C_FIELD((temp_r4 + (M2C_FIELD((void *) func_021095c4(), u8 *, 0xD) * 2)), s16 *, 0x290)   = arg3;
                goto block_12;
            }
        }
        func_0211dce0(arg1, (s32) &data_0216bd58, -1);
        return;
    }
block_12:
    temp_r0_7                          = (void *) func_021095c4();
    M2C_FIELD(temp_r0_7, s32 *, 0x18C) = 0;
    M2C_FIELD(temp_r0_7, s32 *, 0x190) = 0;
    if (func_0211dcd8(arg1, M2C_FIELD((void *) func_021095c4(), s32 *, 8)) == 0) {
        func_02104b78(6, -0x13A1A);
        return;
    }
    func_02104b58();
    if (M2C_FIELD((void *) func_021095c4(), u8 *, 0xD) == 0) {
        var_r4 = arg4 >> 1;
        if (var_r4 >= 0xFFFF) {
            var_r4 = 0xFFFF;
        }
        M2C_FIELD((void *) func_021095c4(), s16 *, 0x1B0) = (s16) var_r4;
    }
    temp_r6                         = func_02101784(temp_r0);
    temp_r0_8                       = func_021017e0(temp_r0);
    *(M2C_UNK *) temp_r6            = arg1;
    temp_r0_9                       = (void *) func_021095c4();
    M2C_FIELD(temp_r0_9, u8 *, 0xD) = (u8) (M2C_FIELD(temp_r0_9, u8 *, 0xD) + 1);
    M2C_FIELD(temp_r0_8, s8 *, 0)   = (s8) temp_r0;
    temp_r6_2                       = func_021095c4();
    M2C_FIELD(temp_r0_8, u8 *, 1) =
        (u8) M2C_FIELD((temp_r6_2 + (M2C_FIELD((void *) func_021095c4(), u8 *, 0xD) - 1)), u8 *, 0x2D0);
    M2C_FIELD(temp_r0_8, s16 *, 2) = 0;
    M2C_FIELD(temp_r0_8, s32 *, 4) = 0;
    func_0211df30(arg1, temp_r0_8);
    func_021073ec(2);
}
