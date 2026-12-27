#include "m2c.h"

M2C_UNK func_0203357c();           /* extern */
u32 func_0203366c();                        /* extern */
u32 func_02033940();                        /* extern */
M2C_UNK func_02033da8(); /* extern */
extern M2C_UNK data_020b4570;
extern s32 data_020f57c0;

void func_02059fd8(void) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = data_020f57c0;
    temp_r4 = func_0203366c(temp_r5, 0x2D6);
    if (temp_r4 >= func_02033940(temp_r5, 0x2D6)) {
        return;
    }
    if (func_0203366c(temp_r5, 0x328) < (u32) * ((M2C_UNK *) ((s8 *) &data_020b4570 + (temp_r4 * 4)))) {
        return;
    }
    if (func_0203366c(temp_r5, 0x18B) != 0) {
        return;
    }
    func_02033da8(temp_r5, 0x3E8, 0, 0);
    func_0203357c(temp_r5, 0x18B, 1);
}
