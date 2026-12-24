#include "m2c.h"

void func_020c6784(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) & ~0x20);
    M2C_FIELD(arg0, u16 *, 0x88) = (u16) (M2C_FIELD(arg0, u16 *, 0x88) & ~0x20);
    M2C_FIELD(arg0, s8 *, 0x92)  = 0;
}
