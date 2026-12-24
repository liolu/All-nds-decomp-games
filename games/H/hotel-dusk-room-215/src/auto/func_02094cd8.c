#include "m2c.h"

M2C_UNK func_020c334c();                            /* extern */

s32 func_02094cd8(s32 arg0, u32 arg1, s32 arg2) {
    if (arg1 > 1U) {
        func_020c334c();
    }
    if ((arg2 != 2) && (arg2 != 3)) {
        func_020c334c();
    }
    return 1;
}
