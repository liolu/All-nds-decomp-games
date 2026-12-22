#include "m2c.h"

s32 func_0202aca8(void *arg0, s32 arg1, s16 arg2) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, u16 *, 0x48))) {
        return 0;
    }
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x4A) = arg2;
    return 1;
}
