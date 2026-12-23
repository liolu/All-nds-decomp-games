#include "m2c.h"

void func_ov009_020c4db8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, u8 *, 0x50)  = (u8) (M2C_FIELD(arg0, u8 *, 0x50) | 2);
}
