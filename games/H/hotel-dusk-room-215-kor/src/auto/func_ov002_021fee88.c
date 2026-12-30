#include "m2c.h"

void func_02082010();
s32 func_02082270();
void func_02084974();
s32 func_02084140();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02083cbc();
s32 func_0208421c();
void func_01ff98f8();
void func_01ff987c();
void func_02026ed4();
void func_02027610();
void func_0206598c();
void func_020278e0();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_ov002_02202588;
extern M2C_UNK data_ov002_0220259c;
extern M2C_UNK data_ov002_02202680;

s32 func_ov002_021fee88(void *arg0) {
    s32 spC[68];
    s16 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AE)         = 1;
            M2C_FIELD(&data_020fde48, u8 *, 0x37) = 0U;
            break;
        case 1:
            if (M2C_FIELD(&data_020fde48, u8 *, 0x37) != 0) {
                func_02082010(&data_0210c074, 0, 0x3F, 1, 0, 5, 0);
                M2C_FIELD(arg0, s16 *, 0x2AE) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AE) + 1);
            }
            break;
        case 2:
            if (func_02082270(&data_0210c074, 0) != 0) {
                func_02084974(&data_020fe9bc, 6, 3, 1, 1);
                func_02084140(&data_020fe9bc, 6, 3);
                func_02084974(&data_020fe9bc, 6, 4, 1, 1);
                func_02084140(&data_020fe9bc, 6, 4);
                func_01ff9878(spC);
                func_01ff9880(spC, &data_ov002_0220259c, &data_ov002_02202588);
                func_02083cbc(&data_020fe9bc, 6, 3, M2C_FIELD(&data_ov002_02202680, s32 *, 0x34), 0, spC);
                func_0208421c(&data_020fe9bc, 6, 3, -1, -1);
                func_02083cbc(&data_020fe9bc, 6, 4, M2C_FIELD(&data_ov002_02202680, s32 *, 0x38), 0, spC);
                func_0208421c(&data_020fe9bc, 6, 4, -1, -1);
                func_01ff98f8(spC);
                M2C_FIELD(arg0, s8 *, 0x304)  = 1;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 4;
                func_01ff987c(spC);
            }
            break;
        case 4:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 5;
            func_02026ed4(arg0 + 0xC, -1);
            break;
        case 5:
            temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x2B4) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B4) = temp_r0_2;
            if (temp_r0_2 == 0x3C) {
                func_02027610(arg0 + 0xC, 0x3C);
            }
            if (M2C_FIELD(arg0, s32 *, 0x2B4) == 0x3C) {
                func_0206598c(arg0);
                func_020278e0(arg0 + 0xC, 0);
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
