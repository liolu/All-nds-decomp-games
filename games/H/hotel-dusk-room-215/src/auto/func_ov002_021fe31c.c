#include "m2c.h"

void func_020812f0();
s32 func_02081550();
void func_02083c54();
s32 func_02083420();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020834fc();
void func_01ff98f8();
void func_01ff987c();
void func_020264d8();
void func_02026b98();
void func_02064dc4();
void func_02026e68();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_ov002_02201a28;
extern M2C_UNK data_ov002_02201a3c;
extern M2C_UNK data_ov002_02201b20;

s32 func_ov002_021fe31c(void *arg0) {
    s32 spC[68];
    s16 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AE)         = 1;
            M2C_FIELD(&data_020fda08, u8 *, 0x37) = 0U;
            break;
        case 1:
            if (M2C_FIELD(&data_020fda08, u8 *, 0x37) != 0) {
                func_020812f0(&data_0210bc08, 0, 0x3F, 1, 0, 5, 0);
                M2C_FIELD(arg0, s16 *, 0x2AE) = (s16) (M2C_FIELD(arg0, s16 *, 0x2AE) + 1);
            }
            break;
        case 2:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                func_02083c54(&data_020fe578, 6, 3, 1, 1);
                func_02083420(&data_020fe578, 6, 3);
                func_02083c54(&data_020fe578, 6, 4, 1, 1);
                func_02083420(&data_020fe578, 6, 4);
                func_01ff9878(spC);
                func_01ff9880(spC, &data_ov002_02201a3c, &data_ov002_02201a28);
                func_02082f9c(&data_020fe578, 6, 3, M2C_FIELD(&data_ov002_02201b20, s32 *, 0x64), 0, spC);
                func_020834fc(&data_020fe578, 6, 3, -1, -1);
                func_02082f9c(&data_020fe578, 6, 4, M2C_FIELD(&data_ov002_02201b20, s32 *, 0x68), 0, spC);
                func_020834fc(&data_020fe578, 6, 4, -1, -1);
                func_01ff98f8(spC);
                M2C_FIELD(arg0, s8 *, 0x304)  = 1;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 4;
                func_01ff987c(spC);
            }
            break;
        case 4:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 5;
            func_020264d8(arg0 + 0xC, -1);
            break;
        case 5:
            temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x2B4) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B4) = temp_r0_2;
            if (temp_r0_2 == 0x3C) {
                func_02026b98(arg0 + 0xC, 0x3C);
            }
            if (M2C_FIELD(arg0, s32 *, 0x2B4) == 0x3C) {
                func_02064dc4(arg0);
                func_02026e68(arg0 + 0xC, 0);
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
