#include "m2c.h"

void func_02046270(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0xFA) {
        var_r1 = 0xFA;
    }
    M2C_FIELD(arg0, s16 *, 0x56) = (s16) var_r1;
}
