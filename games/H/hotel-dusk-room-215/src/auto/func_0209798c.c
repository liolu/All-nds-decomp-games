#include "m2c.h"

void func_0209798c(void *arg0, s32 arg1) {
    s32 temp_r2_2;
    s32 var_r1;
    u8 temp_r2;
    u8 temp_r2_3;
    void *temp_r3;

    var_r1  = arg1;
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x9C);
    if (var_r1 >= (s32) temp_r2) {
        return;
    }
    temp_r2_2 = temp_r2 - 1;
    if (var_r1 != temp_r2_2) {
        if (var_r1 < temp_r2_2) {
            do {
                temp_r3   = arg0 + var_r1;
                temp_r2_3 = M2C_FIELD(temp_r3, u8 *, 0x45);
                var_r1 += 1;
                M2C_FIELD(temp_r3, u8 *, 0x44) = temp_r2_3;
            } while (var_r1 < (s32) (M2C_FIELD(arg0, u8 *, 0x9C) - 1));
        }
    } else {
        M2C_FIELD((arg0 + var_r1), u8 *, 0x44) = 0xFF;
    }
    M2C_FIELD(arg0, u8 *, 0x9C) = (u8) (M2C_FIELD(arg0, u8 *, 0x9C) - 1);
}
