#include "m2c.h"

void func_020132a4(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0x100) = arg1;
    M2C_FIELD(arg0, s16 *, 0x102) = arg2;
    M2C_FIELD(arg0, s16 *, 0x104) = 0;
    M2C_FIELD(arg0, s16 *, 0x106) = 0x40;
}
