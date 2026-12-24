/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0207cb68(s32, M2C_UNK);                /* extern */
extern s32 data_020f0fb8;

void func_0207e888(void) {
    s32 temp_r0;
    s32 var_r6;

    var_r6 = 0;
    do {
        temp_r0 = M2C_FIELD((data_020f0fb8 + (var_r6 * 4)), s32 *, 0xC);
        if (temp_r0 != 0) {
            func_0207cb68(temp_r0, 0xC);
        }
        var_r6 += 1;
    } while (var_r6 < 8);
}
