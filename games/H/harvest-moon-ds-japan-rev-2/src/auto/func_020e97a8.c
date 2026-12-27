/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

s32 func_020e97a8(void) {
    s16 var_r2;

    var_r2 = 0xB3;
loop_1:
    if (M2C_FIELD((data_021c230c + 0x60DC + ((var_r2 - 0xB3) * 4)), s8 *, 1) == 1) {
        return 0;
    }
    var_r2 += 1;
    if ((s32) var_r2 > 0xC2) {
        return 1;
    }
    goto loop_1;
}
