#include "m2c.h"

s32 func_020084e0();                             /* extern */

s32 func_01ff99f0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return -1;
    }
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x10C))) {
        return -1;
    }
    return func_020084e0(M2C_FIELD(arg0, s32 *, 0x108) + (arg1 << 5));
}
