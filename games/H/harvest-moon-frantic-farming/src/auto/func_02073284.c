#include "m2c.h"

void func_02073284(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    var_r1                       = arg1;
    M2C_FIELD(arg0, s32 *, 0xB0) = arg2;
    if (var_r1 < 0) {
        var_r1 = (s32) M2C_FIELD(arg0, s8 *, 0x94);
    }
    M2C_FIELD(arg0, s8 *, 0xB5) = (s8) var_r1;
}
