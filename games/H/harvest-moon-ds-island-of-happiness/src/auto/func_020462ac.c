#include "m2c.h"

void func_020462ac(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0xFA) {
        var_r1 = 0xFA;
    }
    M2C_FIELD(arg0, s16 *, 0x5A) = (s16) var_r1;
}
