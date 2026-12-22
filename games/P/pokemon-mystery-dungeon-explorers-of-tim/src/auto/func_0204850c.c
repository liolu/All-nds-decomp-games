#include "m2c.h"

void func_0204850c(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0) = (s16) (arg1 << 9);
    M2C_FIELD(arg0, s16 *, 6) = arg2;
}
