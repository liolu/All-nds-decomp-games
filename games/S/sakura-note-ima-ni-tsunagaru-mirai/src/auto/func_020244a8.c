#include "m2c.h"

s32 func_020247b4();
s32 func_020244a8(void *arg0, s32 arg1, s16 arg2) {
    if (((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0xC))) && (func_020247b4(arg0, arg1 + 1) == 0)) {
        return 0;
    }
    *(s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 8) + (arg1 * 2)) = arg2;
    return 1;
}
