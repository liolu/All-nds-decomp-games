/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0201ef1c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x23BC) == 0) {
        return;
    }
    if ((arg1 != 0xB) && (arg1 != M2C_FIELD(arg0, s32 *, 0x237C))) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x23BD) = 1;
    M2C_FIELD(arg0, s8 *, 0x23BE) = 1;
}
