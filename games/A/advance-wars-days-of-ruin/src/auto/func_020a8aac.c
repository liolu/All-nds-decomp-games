#include "m2c.h"

s32 func_020a8874();                                /* extern */

u16 func_020a8aac(s32 arg0, s32 arg1) {
    return M2C_FIELD((func_020a8874() + (arg1 * 2)), u16 *, 0x14);
}
