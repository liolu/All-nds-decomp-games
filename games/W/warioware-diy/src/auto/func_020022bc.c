/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020022bc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xA4)  = 1;
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
}
