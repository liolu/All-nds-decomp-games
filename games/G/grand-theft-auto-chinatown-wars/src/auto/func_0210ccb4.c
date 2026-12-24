/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cd64();
extern M2C_UNK data_021f2a9c;

void func_0210ccb4(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    u8 temp_r2;

    temp_r0 = func_0210cd64(1);
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, u8 *, 8) & 0x10) {
            temp_r1                     = func_0210cd64(0x10);
            M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) & ~0x10);
            M2C_FIELD(temp_r0, M2C_UNK(**)(s32, s32, s32), 4)(0x10, temp_r1, 0xD18);
        }
        if (M2C_FIELD(temp_r0, u8 *, 8) & 8) {
            temp_r1_2                   = func_0210cd64(8);
            M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) & ~8);
            M2C_FIELD(temp_r0, M2C_UNK(**)(s32, s32, s32), 4)(8, temp_r1_2, 0xC);
        }
        if (M2C_FIELD(temp_r0, u8 *, 8) & 4) {
            temp_r1_3                   = func_0210cd64(4);
            M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) & ~4);
            M2C_FIELD(temp_r0, M2C_UNK(**)(s32, s32, s32), 4)(4, temp_r1_3, 0x58);
        }
        if (M2C_FIELD(temp_r0, u8 *, 8) & 2) {
            temp_r1_4                   = func_0210cd64(2);
            M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) & ~2);
            M2C_FIELD(temp_r0, M2C_UNK(**)(s32, s32, s32), 4)(2, temp_r1_4, 0x2300);
        }
        temp_r2 = M2C_FIELD(temp_r0, u8 *, 8);
        if (temp_r2 & 1) {
            M2C_FIELD(temp_r0, u8 *, 8) = (u8) (temp_r2 & ~1);
            M2C_FIELD(temp_r0, M2C_UNK(**)(s32, s32, s32), 4)(1, temp_r0, 0x24);
            M2C_FIELD(&data_021f2a9c, s32 *, 0xC) = 0;
        }
    }
}
