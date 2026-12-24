#include "m2c.h"

void func_02015c18(s32 *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = 0xB;
    }
    *arg0 = (*arg0 & ~0xF) | (var_r1 & 0xF);
}
