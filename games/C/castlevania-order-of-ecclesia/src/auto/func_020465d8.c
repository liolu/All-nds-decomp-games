#include "m2c.h"

s32 func_02034200();                    /* extern */

s32 func_020465d8(s32 arg0, M2C_UNK arg1) {
    if (func_02034200(arg0 - 0x7000) != 0) {
        return 1;
    }
    if (func_02034200(arg0 + 0x7000, arg1) != 0) {
        return 1;
    }
    return 0;
}
