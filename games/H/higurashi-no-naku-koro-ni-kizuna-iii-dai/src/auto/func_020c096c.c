#include "m2c.h"

void func_020c096c(s32 arg0) {
    s32 var_r2;

    if (arg0 == 0x1F) {
        var_r2 = 0x10;
    } else {
        var_r2 = (s32) (arg0 << 0x17) >> 0x18;
    }
    *(s16 *) 0x04001052 = var_r2 | ((0x10 - var_r2) << 8);
}
