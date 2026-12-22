#include "m2c.h"

void func_020136a0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0x7A) = (u16) (M2C_FIELD(arg0, u16 *, 0x7A) | (1 << (arg1 >> 4)));
}
