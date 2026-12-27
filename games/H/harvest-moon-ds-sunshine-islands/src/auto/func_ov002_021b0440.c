#include "m2c.h"

void func_ov002_021b0440(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x44) = arg1;
    M2C_FIELD(arg0, s8 *, 0x46)  = 2;
}
