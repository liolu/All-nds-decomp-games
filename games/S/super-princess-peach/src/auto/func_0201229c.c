/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001704(s32, s32);                        /* extern */

void func_0201229c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == -1) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = func_02001704(arg1, arg2);
}
