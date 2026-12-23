/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02015758(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 var_r3;
    u32 temp_r1;
    u8 *temp_r2;
    u8 temp_r4;

    var_r1  = arg1;
    temp_r2 = M2C_FIELD(arg0, u8 **, 0);
    temp_r4 = *temp_r2;
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        var_r3 = 0xF & temp_r4;
        var_r1 *= 0x10;
    } else {
        var_r3 = 0xF0 & temp_r4;
    }
    *temp_r2 = var_r1 | var_r3;
    temp_r1  = M2C_FIELD(arg0, u32 *, 0x14);
    switch (temp_r1) {
        default:
        case 0:
            if ((7 & (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10))) == 7) {
                var_r2 = M2C_FIELD(arg0, s32 *, 0x28);
            } else {
                var_r2 = 4;
            }
            M2C_FIELD(arg0, u8 **, 0) = (u8 *) (M2C_FIELD(arg0, u8 **, 0) + var_r2);
            break;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
                M2C_FIELD(arg0, u8 *, 0xC) = 0U;
            } else {
                M2C_FIELD(arg0, u8 *, 0xC) = 1U;
                if (((M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10)) & 7) == 7) {
                    var_r2_2 = -0x1D;
                } else {
                    var_r2_2 = -1;
                }
                M2C_FIELD(arg0, u8 **, 0) = (u8 *) (M2C_FIELD(arg0, u8 **, 0) + var_r2_2);
            }
            break;
        case 2:
            if (((M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10)) & 7) == 7) {
                var_r2_3 = 0 - M2C_FIELD(arg0, s32 *, 0x28);
            } else {
                var_r2_3 = -4;
            }
            M2C_FIELD(arg0, u8 **, 0) = (u8 *) (M2C_FIELD(arg0, u8 **, 0) + var_r2_3);
            break;
        case 3:
            if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
                M2C_FIELD(arg0, u8 *, 0xC) = 1U;
            } else {
                M2C_FIELD(arg0, u8 *, 0xC) = 0U;
                if ((7 & (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10))) == 7) {
                    var_r2_4 = 0x1D;
                } else {
                    var_r2_4 = 1;
                }
                M2C_FIELD(arg0, u8 **, 0) = (u8 *) (M2C_FIELD(arg0, u8 **, 0) + var_r2_4);
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}
