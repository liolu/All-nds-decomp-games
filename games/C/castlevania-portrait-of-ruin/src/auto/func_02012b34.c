/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

extern s32 data_020ca580;

void func_02012b34(void) {
    s32 var_r3;

    var_r3 = 0x40;
    do {
        M2C_FIELD((data_020ca580 + (var_r3 * 4)), s32 *, 0x5528) = 0;
        var_r3 -= 1;
    } while (var_r3 >= 0);
}
