#include "m2c.h"

void func_02030a88(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    if (arg0 != 0) {
        var_r3 = 1;
    }
    if (arg1 != 0) {
        var_r3 |= 2;
    }
    if (arg2 != 0) {
        var_r3 |= 4;
    }
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0xE000) | (var_r3 << 0xD);
}
