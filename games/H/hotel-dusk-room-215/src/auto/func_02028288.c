#include "m2c.h"

void func_02028288(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0x2A) = arg1;
    M2C_FIELD(arg0, s16 *, 0x28) = 0xE;
    M2C_FIELD(arg0, s16 *, 0x30) = arg2;
    M2C_FIELD(arg0, s8 *, 0x44)  = 1;
}
