#include "m2c.h"

void func_020282ec(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x28) = 0x1D;
    M2C_FIELD(arg0, s16 *, 0x3A) = arg1;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s8 *, 0x44)  = 1;
}
