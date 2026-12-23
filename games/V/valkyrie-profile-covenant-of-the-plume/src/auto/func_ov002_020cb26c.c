#include "m2c.h"

void func_ov002_020cb26c(s32 arg0, u32 arg1, s32 arg2) {
    s32 *var_r3;

    var_r3 = NULL;
    if (arg1 >= 0x39U) {
        var_r3 = arg0 + 0xC88 + ((arg1 - 0x39) * 4);
    } else if (arg1 >= 0x35U) {
        var_r3 = arg0 + 0xC78 + ((arg1 - 0x35) * 4);
    }
    if (var_r3 != NULL) {
        *var_r3 = arg2;
    }
}
