#include "m2c.h"

void func_020212f0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x70)  = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 2;
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    M2C_FIELD(arg0, s8 *, 0x4D)  = 1;
}
