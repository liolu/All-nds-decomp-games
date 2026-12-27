#include "m2c.h"

M2C_UNK func_0203357c();           /* extern */
u32 func_0203366c();                        /* extern */
u32 func_02033940();                        /* extern */
M2C_UNK func_02033da8();  /* extern */
extern M2C_UNK data_020b4554;
extern s32 data_020f57c0;

s32 func_02059f28(void) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = data_020f57c0;
    temp_r4 = func_0203366c(temp_r5, 0x2D5);
    if (temp_r4 >= func_02033940(temp_r5, 0x2D5)) {
        return 0;
    }
    if (func_0203366c(temp_r5, 0x329) >= (u32) * ((M2C_UNK *) ((s8 *) &data_020b4554 + (temp_r4 * 4)))) {
        if (func_0203366c(temp_r5, 0x18B) == 0) {
            func_02033da8(temp_r5, 0x3E7, 0, 0);
            func_0203357c(temp_r5, 0x18B, 1);
        }
        return 1;
    }
    return 0;
}
