/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0206888c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 8) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC0) & (1 << arg1)) {
        M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xA0) = arg2;
    }
}
