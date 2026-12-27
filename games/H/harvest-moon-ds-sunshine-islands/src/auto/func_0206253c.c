#include "m2c.h"

void func_0206253c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x804) = (s32) M2C_FIELD(arg0, s32 *, 0x800);
    M2C_FIELD(arg0, s32 *, 0x800) = arg1;
}
