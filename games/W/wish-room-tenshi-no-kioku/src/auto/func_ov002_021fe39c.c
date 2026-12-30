#include "m2c.h"

void func_02081740();
s32 func_020819a0();
void func_020840a4();
s32 func_02083870();
void func_01ff9878();
s32 func_01ff9880();
s32 func_020833ec();
s32 func_0208394c();
void func_01ff98f8();
void func_01ff987c();
void func_020265b8();
void func_02026c78();
void func_02065278();
void func_02026f48();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_ov002_02201aa8;
extern M2C_UNK data_ov002_02201abc;
extern M2C_UNK data_ov002_02201ba0;

s32 func_ov002_021fe39c(void *arg0) {
    s32 spC[68];
    s16 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AE)         = 1;
            M2C_FIELD(&data_020fdf08, u8 *, 0x37) = 0U;
            break;
        case 1:
            if (M2C_FIELD(&data_020fdf08, u8 *, 0x37) != 0) {
                func_02081740(&data_0210bc88, 0, 0x3F, 1, 0, 5, 0);
                M2C_FIELD(arg0, s16 *, 0x2AE) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AE) + 1);
            }
            break;
        case 2:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                func_020840a4(&data_020fea78, 6, 3, 1, 1);
                func_02083870(&data_020fea78, 6, 3);
                func_020840a4(&data_020fea78, 6, 4, 1, 1);
                func_02083870(&data_020fea78, 6, 4);
                func_01ff9878(spC);
                func_01ff9880(spC, &data_ov002_02201abc, &data_ov002_02201aa8);
                func_020833ec(&data_020fea78, 6, 3, M2C_FIELD(&data_ov002_02201ba0, s32 *, 0x64), 0, spC);
                func_0208394c(&data_020fea78, 6, 3, -1, -1);
                func_020833ec(&data_020fea78, 6, 4, M2C_FIELD(&data_ov002_02201ba0, s32 *, 0x68), 0, spC);
                func_0208394c(&data_020fea78, 6, 4, -1, -1);
                func_01ff98f8(spC);
                M2C_FIELD(arg0, s8 *, 0x304)  = 1;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 4;
                func_01ff987c(spC);
            }
            break;
        case 4:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 5;
            func_020265b8(arg0 + 0xC, -1);
            break;
        case 5:
            temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x2B4) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B4) = temp_r0_2;
            if (temp_r0_2 == 0x3C) {
                func_02026c78(arg0 + 0xC, 0x3C);
            }
            if (M2C_FIELD(arg0, s32 *, 0x2B4) == 0x3C) {
                func_02065278(arg0);
                func_02026f48(arg0 + 0xC, 0);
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
