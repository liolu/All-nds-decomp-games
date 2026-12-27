#include "m2c.h"

s32 func_020b3a94(s32, M2C_UNK);                    /* extern */

s32 func_020b0ea0(s32 arg0, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    }
    return func_020b3a94(arg0 + 4, 2) + (arg1 * 0x10);
}
