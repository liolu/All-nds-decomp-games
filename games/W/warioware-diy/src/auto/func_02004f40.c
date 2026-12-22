/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02004f40(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, s32 *, 0x74) = arg2;
}
