/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02016854(void *arg0, s32 arg1, s32 arg2, s16 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s16 *, 8) = arg3;
}
