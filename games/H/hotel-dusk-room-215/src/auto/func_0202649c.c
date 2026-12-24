#include "m2c.h"

void func_0202649c(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        M2C_FIELD(arg0, u16 *, 0x10C) = 0xFFFFU;
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x10C) = (u16) (M2C_FIELD(arg0, u16 *, 0x10C) | (u16) (1 << arg1));
}
