#include "m2c.h"

void func_020264d8(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        M2C_FIELD(arg0, u16 *, 0x10C) = 0U;
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x10C) = (u16) (M2C_FIELD(arg0, u16 *, 0x10C) & (u16) (0xFFFF ^ (1 << arg1)));
}
