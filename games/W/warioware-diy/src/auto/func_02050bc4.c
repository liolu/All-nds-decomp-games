#include "m2c.h"

extern s32 data_020c415c;

void func_02050bc4(s32 arg0) {
    s32 var_r1;

    if (arg0 != 0) {
        var_r1 = arg0 & ~0x80000000;
    } else {
        var_r1 = 1;
    }
    data_020c415c = var_r1;
}
