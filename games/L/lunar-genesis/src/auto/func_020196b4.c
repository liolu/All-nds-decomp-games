/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020196b4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x5C) = 1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x5C) = 0;
}
