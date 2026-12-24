/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020ac914(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x48) = 2;
        return;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        return;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
