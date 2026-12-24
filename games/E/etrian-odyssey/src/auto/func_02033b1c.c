#include "m2c.h"

extern void *data_020f05b8;

void func_02033b1c(void) {
    s32 var_r3;
    s8 temp_r1;
    void *temp_r2;

    if (data_020f05b8 == NULL) {
        return;
    }
    M2C_FIELD(data_020f05b8, s8 *, 0x29) = 0xC;
    var_r3                               = 0;
    M2C_FIELD(data_020f05b8, s8 *, 0x2A) = 0;
    M2C_FIELD(data_020f05b8, s8 *, 0x2B) = 1;
    do {
        temp_r2 = data_020f05b8 + var_r3;
        temp_r1 = M2C_FIELD(temp_r2, s8 *, 0xA);
        var_r3 += 1;
        M2C_FIELD(temp_r2, s8 *, 0x11) = temp_r1;
    } while (var_r3 < 7);
}
