#include "m2c.h"

void func_02088fac(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    M2C_FIELD(arg0, s16 *, 8)   = arg1;
    M2C_FIELD(arg0, s16 *, 0xA) = arg2;
    M2C_FIELD(arg0, s16 *, 0xC) = arg3;
    M2C_FIELD(arg0, s16 *, 0xE) = arg4;
}
