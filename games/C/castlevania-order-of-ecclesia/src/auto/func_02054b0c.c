#include "m2c.h"

void func_02054b0c(void *arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    M2C_FIELD(arg0, s16 *, 0xF2) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF4) = arg2;
    M2C_FIELD(arg0, s16 *, 0xF6) = arg3;
    M2C_FIELD(arg0, u16 *, 0xF8) = arg4;
}
