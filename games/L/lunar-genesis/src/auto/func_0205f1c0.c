#include "m2c.h"

s32 func_0205f1c0(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if ((arg0 > 0) && (arg0 <= 0xB)) {
        var_r1 = 1;
    }
    if ((arg0 > 0xB) && (arg0 <= 0x32)) {
        var_r1 = 2;
    }
    if ((arg0 > 0x32) && (arg0 <= 0x96)) {
        var_r1 = 3;
    }
    if (arg0 > 0x96) {
        var_r1 = 4;
    }
    return var_r1;
}
