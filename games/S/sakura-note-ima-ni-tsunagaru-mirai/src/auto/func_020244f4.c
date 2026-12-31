#include "m2c.h"

s16 func_020244f4(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0xC))) {
        return 0;
    }
    return *(s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 8) + (arg1 * 2));
}
