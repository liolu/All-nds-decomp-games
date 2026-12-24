/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov050_02224ba8();                    /* extern */
s32 func_ov050_02224ec0();          /* extern */

void func_ov050_02224e4c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r2;

    if (M2C_FIELD(arg0, u8 *, 0x3F) == 0) {
        if (arg2 != 0) {
            var_r2 = 0x60;
        } else {
            var_r2 = 0xC;
        }
        if (arg1 == 0) {
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + var_r2);
            if (func_ov050_02224ec0(arg0, M2C_FIELD(arg0, s32 *, 0x24),
                                    M2C_FIELD(arg0, s32 *, 0x28) + func_ov050_02224ba8(arg0)) == 0) {
                M2C_FIELD(arg0, s8 *, 0x3E) = 1;
            }
        } else {
            temp_r1                      = M2C_FIELD(arg0, s32 *, 0x24) + var_r2;
            M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
            if (func_ov050_02224ec0(arg0, temp_r1, M2C_FIELD(arg0, s32 *, 0x28)) == 0) {
                M2C_FIELD(arg0, s8 *, 0x3E) = 1;
            }
        }
    } else {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_r0 > 0) {
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_r0 - 1);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x40) < 1) {
            M2C_FIELD(arg0, s8 *, 0x3E) = 1;
        }
    }
}
