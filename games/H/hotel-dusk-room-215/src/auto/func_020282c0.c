#include "m2c.h"

void func_020282c0(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x28) = 0x1A;
    M2C_FIELD(arg0, s16 *, 0x38) = arg1;
    M2C_FIELD(arg0, s8 *, 0x44)  = 1;
}
