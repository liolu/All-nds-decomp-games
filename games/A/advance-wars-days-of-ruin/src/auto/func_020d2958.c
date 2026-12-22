#include "m2c.h"

s32 func_020d1980();                             /* extern */
extern s32 *data_027e0058;

void func_020d2958(void) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 1;
    var_r6 = 0x8C;
    do {
        if (func_020d1980(var_r5) != 0) {
            M2C_FIELD((*data_027e0058 + var_r6), s16 *, 0x67BE) = 0;
        }
        var_r5 += 1;
        var_r6 += 0x8C;
    } while (var_r5 < 5);
}
