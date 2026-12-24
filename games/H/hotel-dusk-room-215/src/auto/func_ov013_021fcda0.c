#include "m2c.h"

void func_ov013_021fcd58(s32, s16);
void func_ov013_021fcda0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov013_021fcd58(arg0, (s32) var_r4);
        var_r4 += 1;
    } while ((s32) var_r4 < 0x11);
}
