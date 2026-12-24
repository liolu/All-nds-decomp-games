/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0207cb3c();                            /* extern */
extern s32 data_020f0fb8;

void func_0207e90c(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        if (M2C_FIELD((data_020f0fb8 + (var_r5 * 4)), s32 *, 0xC) != 0) {
            func_0207cb3c();
        }
        var_r5 += 1;
    } while (var_r5 < 8);
}
