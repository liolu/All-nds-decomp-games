#include "m2c.h"

s32 func_ov002_020eb7ac(s32 arg0, void *arg1) {
    s32 var_r2;

    var_r2 = 1;
    if ((arg0 & 8) || (arg0 & 4) || (arg0 & 0x20) || (arg0 & 0x100) || (arg0 & 0x40)) {
        var_r2 = 0;
    }
    if ((M2C_FIELD(arg1, u8 *, 0x110) == 7) && (arg0 & 0x10)) {
        var_r2 = 0;
    }
    return var_r2;
}
