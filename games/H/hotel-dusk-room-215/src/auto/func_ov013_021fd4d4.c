#include "m2c.h"

s32 func_ov013_021fd1e4();
s32 func_ov013_021fd728();
void func_02026c20();
s32 func_02081550();
void func_02083c54();
s32 func_02083420();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020834fc();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_ov013_02201b20;
extern M2C_UNK data_ov013_02201e94;
extern M2C_UNK data_ov013_02201eb4;
extern s32 data_ov013_02201f00;

s32 func_ov013_021fd4d4(void *arg0) {
    s32 sp8[68];
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x31C);
    var_r4  = 0;
    if ((temp_r1 > 0) && (temp_r1 < 8)) {
        var_r4 = func_ov013_021fd1e4(arg0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x31C);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x344) = 0;
            M2C_FIELD(arg0, s32 *, 0x348) = 0;
            data_ov013_02201f00           = 0x78;
            M2C_FIELD(arg0, s8 *, 0x2A8)  = 0;
            M2C_FIELD(arg0, s8 *, 0x2A9)  = 0;
            M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            break;
        case 1:
            temp_r1_2           = data_ov013_02201f00 - 1;
            data_ov013_02201f00 = temp_r1_2;
            if (temp_r1_2 < 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = 6;
            }
            break;
        case 2:
            if (func_ov013_021fd728(arg0, 1) != 0) {
                data_ov013_02201f00           = 0x1E;
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 3:
            temp_r1_3           = data_ov013_02201f00 - 1;
            data_ov013_02201f00 = temp_r1_3;
            if (temp_r1_3 < 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 4:
            if (func_ov013_021fd728(arg0, 0) != 0) {
                data_ov013_02201f00           = 0x78;
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 5:
            temp_r1_4           = data_ov013_02201f00 - 1;
            data_ov013_02201f00 = temp_r1_4;
            if (temp_r1_4 < 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 6:
            func_02026c20(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            break;
        case 7:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                func_02083c54(&data_020fe578, 6, 0x10, 1, 1);
                func_02083420(&data_020fe578, 6, 0x10);
                func_01ff9878(sp8);
                func_01ff9880(sp8, &data_ov013_02201e94, &data_ov013_02201eb4);
                func_02082f9c(&data_020fe578, 6, 0, M2C_FIELD(&data_ov013_02201b20, s32 *, 0xDC), 0, sp8);
                func_020834fc(&data_020fe578, 6, 0, -1, -1);
                func_01ff98f8(sp8);
                M2C_FIELD(arg0, s32 *, 0x31C) = 8;
                func_01ff987c(sp8);
            }
            break;
        case 8:
            M2C_FIELD(arg0, s32 *, 0x31C) = 0;
            M2C_FIELD(arg0, s32 *, 0x318) = (s32) (M2C_FIELD(arg0, s32 *, 0x318) + 1);
            break;
    }
    return var_r4;
}
