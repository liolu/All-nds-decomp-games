#include "m2c.h"

void func_0202b614(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (arg1 >> 0x1F);
}
