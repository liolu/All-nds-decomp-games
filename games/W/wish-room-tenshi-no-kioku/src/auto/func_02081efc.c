#include "m2c.h"

s32 func_020078ec();
void func_02098dac();
s32 func_02098e34();
s32 _ffix();
void func_020bd830();
extern M2C_UNK data_020fdf08;

void func_02081efc(void *arg0) {
    s16 temp_r1;
    s16 temp_r5;
    s16 temp_r5_2;
    s16 temp_r6;

    if ((1 - func_020078ec(&data_020fdf08)) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1DA) != 0) {
            if (M2C_FIELD(arg0, u16 *, 0x1D8) == 0) {
                M2C_FIELD(arg0, u8 *, 0x1DA) = 0U;
                return;
            }
            func_02098dac(arg0 + 0x1D4, arg0 + 0x1D0);
            M2C_FIELD(arg0, u16 *, 0x1D8) = (u16) (M2C_FIELD(arg0, u16 *, 0x1D8) - 1);
            goto block_5;
        }
    block_5:
        temp_r5 = (s16) _ffix(func_02098e34(arg0 + 0x1D4));
        temp_r6 = (s16) _ffix(func_02098e34(arg0 + 0x1E0));
        if ((M2C_FIELD(arg0, u8 *, 0x1DA) == 0) && (temp_r5 == 0) && (temp_r6 == 0)) {

        } else {
            func_020bd830(0x0400006C, temp_r5);
            func_020bd830(0x0400106C, temp_r6);
        }
        if (M2C_FIELD(arg0, u16 *, 0x1D8) == 0) {
            M2C_FIELD(arg0, u8 *, 0x1DA) = 0U;
        }
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1E6) != 0) {
        if (M2C_FIELD(arg0, u16 *, 0x1E4) == 0) {
            M2C_FIELD(arg0, u8 *, 0x1E6) = 0U;
            return;
        }
        func_02098dac(arg0 + 0x1E0, arg0 + 0x1DC);
        M2C_FIELD(arg0, u16 *, 0x1E4) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E4) - 1);
        goto block_17;
    }
block_17:
    temp_r5_2 = (s16) _ffix(func_02098e34(arg0 + 0x1D4));
    temp_r1   = (s16) _ffix(func_02098e34(arg0 + 0x1E0));
    if ((M2C_FIELD(arg0, u8 *, 0x1E6) == 0) && (temp_r5_2 == 0) && (temp_r1 == 0)) {

    } else {
        func_020bd830(0x0400006C, temp_r1);
        func_020bd830(0x0400106C, temp_r5_2);
    }
    if (M2C_FIELD(arg0, u16 *, 0x1E4) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1E6) = 0U;
    }
}
