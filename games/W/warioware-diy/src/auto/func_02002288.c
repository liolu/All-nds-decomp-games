/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02002288(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xA0)  = 1;
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
}
