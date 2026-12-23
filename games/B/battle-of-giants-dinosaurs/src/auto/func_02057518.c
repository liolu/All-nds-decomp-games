/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02057518(void *arg0, s16 arg1, s32 arg2) {
    if (arg2 & 1) {
        M2C_FIELD(arg0, s16 *, 0x16) = arg1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = arg1;
}
