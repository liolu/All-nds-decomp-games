/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02059824(s32 arg0) {
    s32 var_r1;

    var_r1 = 0x13;
    if (arg0 & 1) {
        var_r1 = 0;
    }
    if (arg0 & 2) {
        var_r1 = 1;
    }
    if (arg0 & 4) {
        var_r1 = 2;
    }
    if (arg0 & 8) {
        var_r1 = 3;
    }
    if (arg0 & 0x10) {
        var_r1 = 4;
    }
    if (arg0 & 0x20) {
        var_r1 = 5;
    }
    if (arg0 & 0x40) {
        var_r1 = 0x13;
    }
    return var_r1;
}
