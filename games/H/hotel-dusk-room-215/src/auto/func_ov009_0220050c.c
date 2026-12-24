#include "m2c.h"

void func_ov009_0220050c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    int new_var;
    var_r3 = 0;
    do {
        new_var                           = var_r3;
        *((s32 *) (arg2 + (new_var * 4))) = *((s32 *) (arg1 + (new_var * 4)));
        var_r3                            = var_r3 + 1;
    } while (var_r3 < 0x10);
}
