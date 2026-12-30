#include "m2c.h"

s32 func_ov013_0220072c();
void func_0208f5c4();
void func_02027c78();
void func_02065a08();
s32 func_02082d64();
s32 func_ov013_02200c70();
void func_02027cbc();
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;
extern s32 data_ov013_02205460;

s32 func_ov013_02201d6c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x31C);
    var_r4  = 0;
    if ((temp_r1 > 0) && (temp_r1 < 8)) {
        var_r4 = func_ov013_0220072c((s32) arg0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x31C);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0208f5c4((s32) &data_0210ac48, 0x10, 0);
            func_02027c78((s32) (arg0 + 0xC), 0x3C);
            M2C_FIELD(arg0, s32 *, 0x344) = 0;
            M2C_FIELD(arg0, s32 *, 0x348) = 0;
            data_ov013_02205460           = 0x168;
            M2C_FIELD(arg0, s8 *, 0x2A8)  = 0;
            M2C_FIELD(arg0, s8 *, 0x2A9)  = 0;
            func_02065a08((s32) arg0, 1, 2);
            M2C_FIELD(arg0, s32 *, 0x31C) = 3;
            break;
        case 1:
            if (func_02082d64((s32) &data_0210f110, 0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 2:
            if (func_ov013_02200c70((s32) arg0, 1) != 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 3:
            temp_r1_2           = data_ov013_02205460 - 1;
            data_ov013_02205460 = temp_r1_2;
            if (temp_r1_2 < 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 4:
            func_02027cbc((s32) (arg0 + 0xC), 0x3C);
            M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            break;
        case 5:
            if (func_02082d64((s32) &data_0210f110, 0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = 8;
            }
            break;
        case 8:
            M2C_FIELD(arg0, s32 *, 0x31C) = 0;
            M2C_FIELD(arg0, s32 *, 0x318) = 8;
            break;
    }
    return var_r4;
}
