#include "m2c.h"

s32 func_02035700(s32 arg0, s32 arg1, s32 arg2) {
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x1BFC) + (arg2 << 7);
}
