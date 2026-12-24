#include "m2c.h"

void func_020093e0(s32 arg0) {
    s32 temp_r1;
    s32 var_r3;
    var_r3 = 0;
    do {
        temp_r1 = var_r3;
        temp_r1 = temp_r1 * 2;
        var_r3 += 1;
        *((s16 *) (((s8 *) arg0) + temp_r1)) = 0;
    } while (var_r3 < 0xD);
}
