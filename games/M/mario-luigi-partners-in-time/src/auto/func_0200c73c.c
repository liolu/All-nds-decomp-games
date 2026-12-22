#include "m2c.h"

void func_0200c73c(s32 arg0, s32 arg1, s8 arg2) {
    s32 var_r3;
    void *temp_r1;

    if (arg1 == -1) {
        var_r3 = 0;
        do {
            temp_r1 = arg0 + var_r3;
            var_r3 += 1;
            M2C_FIELD(temp_r1, s8 *, 0xF8) = arg2;
        } while (var_r3 < 8);
        return;
    }
    M2C_FIELD((arg0 + arg1), s8 *, 0xF8) = arg2;
}
