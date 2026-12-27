#include "m2c.h"

void func_020595a8(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4) {
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s16 *, 6) = arg2;
    M2C_FIELD(arg0, s8 *, 8)  = arg3;
    M2C_FIELD(arg0, s8 *, 9)  = (s8) arg4;
}
