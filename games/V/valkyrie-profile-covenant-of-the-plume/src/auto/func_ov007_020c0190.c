#include "m2c.h"

s32 func_ov007_020c0574(); /* extern */

s32 func_ov007_020c0190(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_ov007_020c0574(arg1, arg2, 0x100, 0) == 1) {
        return 1;
    }
    return 0;
}
