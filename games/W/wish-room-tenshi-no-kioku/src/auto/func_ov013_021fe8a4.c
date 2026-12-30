#include "m2c.h"

s32 func_ov013_021fd264();
void func_0208dd4c();
void func_02026cbc();
void func_02064fcc();
s32 func_020819a0();
s32 func_ov013_021fd7a8();
void func_02026d00();
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;
extern s32 data_ov013_02201f80;

s32 func_ov013_021fe8a4(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x31C);
    var_r4  = 0;
    if ((temp_r1 > 0) && (temp_r1 < 8)) {
        var_r4 = func_ov013_021fd264((s32) arg0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x31C);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0208dd4c((s32) &data_021077c0, 0x10, 0);
            func_02026cbc((s32) (arg0 + 0xC), 0x3C);
            M2C_FIELD(arg0, s32 *, 0x344) = 0;
            M2C_FIELD(arg0, s32 *, 0x348) = 0;
            data_ov013_02201f80           = 0x168;
            M2C_FIELD(arg0, s8 *, 0x2A8)  = 0;
            M2C_FIELD(arg0, s8 *, 0x2A9)  = 0;
            func_02064fcc((s32) arg0, 1, 2);
            M2C_FIELD(arg0, s32 *, 0x31C) = 3;
            break;
        case 1:
            if (func_020819a0((s32) &data_0210bc88, 0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 2:
            if (func_ov013_021fd7a8((s32) arg0, 1) != 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 3:
            temp_r1_2           = data_ov013_02201f80 - 1;
            data_ov013_02201f80 = temp_r1_2;
            if (temp_r1_2 < 0) {
                M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            }
            break;
        case 4:
            func_02026d00((s32) (arg0 + 0xC), 0x3C);
            M2C_FIELD(arg0, s32 *, 0x31C) = (s32) (M2C_FIELD(arg0, s32 *, 0x31C) + 1);
            break;
        case 5:
            if (func_020819a0((s32) &data_0210bc88, 0) != 0) {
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
