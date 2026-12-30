#include "m2c.h"

void func_02082b04();
s32 func_02082d64();
void func_02085468();
s32 func_02084c34();
void func_01ff9878();
s32 func_01ff9880();
s32 func_020847b0();
s32 func_02084d10();
void func_01ff98f8();
void func_01ff987c();
void func_02027530();
void func_02027c34();
void func_02065cb4();
void func_02027f04();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_ov002_02204fd4;
extern M2C_UNK data_ov002_02204fe8;
extern M2C_UNK data_ov002_022050c0;

s32 func_ov002_022018c8(void *arg0) {
    s32 spC[68];
    s16 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AE)         = 1;
            M2C_FIELD(&data_02100ee8, u8 *, 0x37) = 0U;
            break;
        case 1:
            if (M2C_FIELD(&data_02100ee8, u8 *, 0x37) != 0) {
                func_02082b04(&data_0210f110, 0, 0x3F, 1, 0, 5, 0);
                M2C_FIELD(arg0, s16 *, 0x2AE) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AE) + 1);
            }
            break;
        case 2:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                func_02085468(&data_02101a58, 6, 3, 1, 1);
                func_02084c34(&data_02101a58, 6, 3);
                func_02085468(&data_02101a58, 6, 4, 1, 1);
                func_02084c34(&data_02101a58, 6, 4);
                func_01ff9878(spC);
                func_01ff9880(spC, &data_ov002_02204fe8, &data_ov002_02204fd4);
                func_020847b0(&data_02101a58, 6, 3, M2C_FIELD(&data_ov002_022050c0, s32 *, 0x64), 0, spC);
                func_02084d10(&data_02101a58, 6, 3, -1, -1);
                func_020847b0(&data_02101a58, 6, 4, M2C_FIELD(&data_ov002_022050c0, s32 *, 0x68), 0, spC);
                func_02084d10(&data_02101a58, 6, 4, -1, -1);
                func_01ff98f8(spC);
                M2C_FIELD(arg0, s8 *, 0x304)  = 1;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 4;
                func_01ff987c(spC);
            }
            break;
        case 4:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 5;
            func_02027530(arg0 + 0xC, -1);
            break;
        case 5:
            temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x2B4) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B4) = temp_r0_2;
            if (temp_r0_2 == 0x3C) {
                func_02027c34(arg0 + 0xC, 0x3C);
            }
            if (M2C_FIELD(arg0, s32 *, 0x2B4) == 0x3C) {
                func_02065cb4(arg0);
                func_02027f04(arg0 + 0xC, 0);
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x2B4) > 0x12C) {
                M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
                M2C_FIELD(arg0, s16 *, 0x2AC) = 4;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
            }
            break;
    }
    return 0;
}
