#include "m2c.h"

void func_02028360(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0x28) = arg1;
    M2C_FIELD(arg0, s16 *, 0x26) = arg2;
}
