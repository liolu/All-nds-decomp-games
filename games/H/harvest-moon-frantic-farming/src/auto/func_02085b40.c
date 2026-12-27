#include "m2c.h"

s32 func_02085b40(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 < 0) || ((s32) M2C_FIELD(arg0, s8 *, 9) <= arg1) || (arg2 < 0) || ((s32) M2C_FIELD(arg0, s8 *, 8) <= arg2)) {
        return 0;
    }
    return M2C_FIELD(((arg2 * 0x1C) + (s32) arg0 + (arg1 * 4)), s32 *, 0x258);
}
