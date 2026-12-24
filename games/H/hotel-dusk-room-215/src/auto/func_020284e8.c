#include "m2c.h"

void func_020284e8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x28) = 0x10;
    M2C_FIELD(arg0, s16 *, 0x32) = arg1;
    M2C_FIELD(arg0, s8 *, 0x44)  = 1;
    M2C_FIELD(arg0, s8 *, 0x3E)  = 1;
}
