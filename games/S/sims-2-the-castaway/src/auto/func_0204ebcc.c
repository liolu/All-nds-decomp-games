#include "m2c.h"

void func_0204ebcc(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 0x100) {
        var_r1 = 0x100;
    }
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x1E) = (s16) var_r1;
}
