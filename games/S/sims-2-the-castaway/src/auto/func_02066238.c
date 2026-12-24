#include "m2c.h"

s32 func_02066238(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = arg1 * 0x186A0;
    if (var_r2 > 0x989680) {
        return 0x989680;
    }
    if (var_r2 < -0x989680) {
        var_r2 = -0x989680;
    }
    return var_r2;
}
