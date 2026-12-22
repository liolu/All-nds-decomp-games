#include "m2c.h"

s32 func_0209a6bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r3;

    var_r3 = 0xFF000;
    if (arg3 == 0) {
        if (arg0 >= 0x3E8) {
            var_r3 = arg2 + (arg1 * 0x5000);
        } else if (arg0 >= 0x64) {
            if (arg1 > 0) {
                var_r3 = arg2 + 0x3000 + ((arg1 - 1) * 0x5000);
            }
        } else if (arg0 >= 0xA) {
            if (arg1 > 1) {
                var_r3 = ((arg1 - 2) * 0x6000) + (arg2 + 0x4000);
            }
        } else if (arg1 > 2) {
            var_r3 = arg2 + 0x8000;
        }
    } else if (arg0 >= 0x64) {
        var_r3 = arg2 + 0x4000 + (arg1 * 0x5000);
    } else if (arg0 >= 0xA) {
        if (arg1 > 0) {
            var_r3 = ((arg1 - 1) * 0x6000) + (arg2 + 0x7000);
        }
    } else if (arg1 > 1) {
        var_r3 = arg2 + 0x9000;
    }
    return var_r3;
}
