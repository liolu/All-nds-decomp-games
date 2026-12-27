#include "m2c.h"

s32 func_0203fa10(s32 arg0, s32 arg1) {
    s32 var_r1;

    if ((arg1 >= 0x26) && (arg1 <= 0x4F)) {
        if (arg1 <= 0x2C) {
            var_r1 = 0;
        } else if (arg1 <= 0x33) {
            var_r1 = 1;
        } else if (arg1 <= 0x3A) {
            var_r1 = 2;
        } else if (arg1 <= 0x41) {
            var_r1 = 3;
        } else if (arg1 <= 0x48) {
            var_r1 = 4;
        } else {
            var_r1 = 5;
        }
        return M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0x11A8);
    }
    return 0;
}
