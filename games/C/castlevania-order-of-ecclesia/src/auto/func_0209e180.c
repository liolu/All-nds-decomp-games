#include "m2c.h"

void func_0209e180(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xD8) = (u16) (M2C_FIELD(arg0, u16 *, 0xD8) & ~arg1);
}
