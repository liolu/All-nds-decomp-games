#include "m2c.h"

M2C_UNK func_0203357c();           /* extern */
u32 func_0203366c();                        /* extern */
M2C_UNK func_02033da8();  /* extern */
extern M2C_UNK data_020b4518;
extern s32 data_020f57c0;

void func_02059c5c(void) {
    s32 temp_r5;
    u32 temp_r0;

    temp_r5 = data_020f57c0;
    temp_r0 = func_0203366c(temp_r5, 0x2D3);
    if (temp_r0 >= 7U) {
        return;
    }
    if (func_0203366c(temp_r5, 0x327) < (u32) * ((M2C_UNK *) ((s8 *) &data_020b4518 + (temp_r0 * 4)))) {
        return;
    }
    if (func_0203366c(temp_r5, 0x18B) != 0) {
        return;
    }
    func_02033da8(temp_r5, 0x3DB, 0, 0);
    func_0203357c(temp_r5, 0x18B, 1);
}
