#include "m2c.h"

s32 func_02007998();
void func_0209a8e8();
s32 func_0209a970();
s32 _ffix();
void func_020bf5e8();
extern M2C_UNK data_02100ee8;

void func_020832c0(void *arg0) {
    s16 temp_r1;
    s16 temp_r5;
    s16 temp_r5_2;
    s16 temp_r6;

    if ((1 - func_02007998(&data_02100ee8)) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1DA) != 0) {
            if (M2C_FIELD(arg0, u16 *, 0x1D8) == 0) {
                M2C_FIELD(arg0, u8 *, 0x1DA) = 0U;
                return;
            }
            func_0209a8e8(arg0 + 0x1D4, arg0 + 0x1D0);
            M2C_FIELD(arg0, u16 *, 0x1D8) = (u16) (M2C_FIELD(arg0, u16 *, 0x1D8) - 1);
            goto block_5;
        }
    block_5:
        temp_r5 = (s16) _ffix(func_0209a970(arg0 + 0x1D4));
        temp_r6 = (s16) _ffix(func_0209a970(arg0 + 0x1E0));
        if ((M2C_FIELD(arg0, u8 *, 0x1DA) == 0) && (temp_r5 == 0) && (temp_r6 == 0)) {

        } else {
            func_020bf5e8(0x0400006C, temp_r5);
            func_020bf5e8(0x0400106C, temp_r6);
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
        func_0209a8e8(arg0 + 0x1E0, arg0 + 0x1DC);
        M2C_FIELD(arg0, u16 *, 0x1E4) = (u16) (M2C_FIELD(arg0, u16 *, 0x1E4) - 1);
        goto block_17;
    }
block_17:
    temp_r5_2 = (s16) _ffix(func_0209a970(arg0 + 0x1D4));
    temp_r1   = (s16) _ffix(func_0209a970(arg0 + 0x1E0));
    if ((M2C_FIELD(arg0, u8 *, 0x1E6) == 0) && (temp_r5_2 == 0) && (temp_r1 == 0)) {

    } else {
        func_020bf5e8(0x0400006C, temp_r1);
        func_020bf5e8(0x0400106C, temp_r5_2);
    }
    if (M2C_FIELD(arg0, u16 *, 0x1E4) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1E6) = 0U;
    }
}
