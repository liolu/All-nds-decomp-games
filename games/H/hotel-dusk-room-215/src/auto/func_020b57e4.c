#include "m2c.h"

s16 func_020b57e4(void *arg0, s32 arg1) {
    if (arg1 < 0) {
        return -1;
    }
    if (arg1 >= (s32) *M2C_FIELD(arg0, s32 **, 8)) {
        return -1;
    }
    return *(s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 0x22));
}
