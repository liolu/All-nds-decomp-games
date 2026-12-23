/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov001_02158a34(s32 arg0) {
    s32 var_r1;

    var_r1 = -1;
    if (arg0 & 4) {
        var_r1 = 3;
    } else if (arg0 & 8) {
        var_r1 = 4;
    } else if (arg0 & 0x10) {
        var_r1 = 1;
    } else if (arg0 & 0x20) {
        var_r1 = 2;
    } else if (arg0 & 0x40) {
        var_r1 = 6;
    } else if (arg0 & 0x80) {
        var_r1 = 0;
    } else if (arg0 & 0x100) {
        var_r1 = 5;
    }
    return var_r1;
}
