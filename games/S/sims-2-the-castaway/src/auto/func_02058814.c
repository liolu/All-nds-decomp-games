#include "m2c.h"

s32 func_02058814(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 1)) {
        return -1;
    }
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x50)                = arg1;
    return -1;
}
