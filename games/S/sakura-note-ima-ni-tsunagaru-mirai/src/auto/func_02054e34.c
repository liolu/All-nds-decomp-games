#include "m2c.h"

void func_02054e34(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0xF8) = arg1;
    M2C_FIELD(arg0, s16 *, 0xFA) = arg2;
    M2C_FIELD(arg0, s16 *, 0xFC) = arg3;
}
