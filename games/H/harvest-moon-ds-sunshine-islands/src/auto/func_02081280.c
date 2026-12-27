#include "m2c.h"

void *func_020322c8();                      /* extern */
extern s32 data_020f57c0;

void func_02081280(void) {
    s32 var_r8;
    void *temp_r0;

    var_r8 = 0;
    do {
        temp_r0                      = func_020322c8(data_020f57c0, var_r8);
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0xB;
        M2C_FIELD(temp_r0, s32 *, 8) = 0x24;
        var_r8 += 1;
        M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
    } while (var_r8 < 0x2A);
}
