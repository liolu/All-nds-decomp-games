/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0207cd24();                                /* extern */
extern s32 data_020f0fb8;

s32 func_0207e8c8(void) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0;
    var_r6 = 0;
    do {
        if (M2C_FIELD((data_020f0fb8 + (var_r6 * 4)), s32 *, 0xC) != 0) {
            var_r5 += func_0207cd24();
        }
        var_r6 += 1;
    } while (var_r6 < 8);
    return var_r5;
}
