/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0204346c();
void func_02043a44();
void func_02043e14();
void func_02044410();
void func_0204416c();
void func_02027f10();
void func_020288cc();
void func_02025c68();
s32 func_020291f0();
extern s32 data_0207c72c;
extern s32 data_0207c808;
extern void *data_020850fc;

s32 func_0204451c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2_2;
    s32 var_r4;
    u32 temp_r2;

    var_r4  = 4;
    temp_r2 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r2) {
        default:
            break;
        case 0:
            func_0204346c(arg0, arg1);
            break;
        case 1:
            func_02043a44(arg0, arg1);
            break;
        case 2:
            func_02043e14(arg0, arg1);
            break;
        case 4:
            func_02044410(arg0, arg1, temp_r2, arg3);
            break;
        case 3:
            func_0204416c(arg0, arg1);
            break;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r2_2 != 4) && (M2C_FIELD(arg0, s32 *, 0x18) == -0x10)) {
        if (temp_r2_2 == 7) {
            M2C_FIELD(data_020850fc, s8 *, 4) = 0;
            func_02027f10(data_0207c808);
            func_020288cc(data_0207c808);
        }
        var_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x15) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_r1 > -0x10) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1 - 1);
        }
        func_02025c68(data_0207c72c, M2C_FIELD(arg0, s32 *, 0x18));
    } else if (M2C_FIELD(arg0, s32 *, 0x1C) != 4) {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_r1_2 > -0x10) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1_2 - 1);
        }
        func_02025c68(data_0207c72c, M2C_FIELD(arg0, s32 *, 0x18));
        if ((M2C_FIELD(arg0, u8 *, 0x34) != 0) && (M2C_FIELD(arg0, s32 *, 0x18) == -0x10)) {
            func_02027f10(data_0207c808);
            if (func_020291f0(data_0207c808, M2C_FIELD(arg0, s32 *, 0x38)) != 0) {
                M2C_FIELD(data_0207c808, s32 *, 0x2CC) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
                if (M2C_FIELD(data_0207c808, u8 *, 0x2B5) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x1C) = 2;
                }
                if (M2C_FIELD(data_0207c808, u8 *, 0x2B4) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x1C) = 7;
                }
                M2C_FIELD(arg0, u8 *, 0x34) = 0U;
            } else {
                M2C_FIELD(arg0, s32 *, 0x1C) = 4;
            }
        }
    } else {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_r0 < 0) {
            temp_r1_3                    = temp_r0 + 1;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r1_3;
            func_02025c68(data_0207c72c, temp_r1_3);
        }
    }
    return var_r4;
}
