#include "m2c.h"

s32 func_020a8874();                                /* extern */

s32 func_020a8ac4(s32 arg0, s32 arg1) {
    return M2C_FIELD((func_020a8874() + ((arg1 - 1) * 4)), s32 *, 0x28);
}
