#include "m2c.h"

void func_020282a4(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0x28) = 0x14;
    M2C_FIELD(arg0, s16 *, 0x34) = arg1;
    M2C_FIELD(arg0, s16 *, 0x36) = arg2;
    M2C_FIELD(arg0, s8 *, 0x44)  = 1;
}
