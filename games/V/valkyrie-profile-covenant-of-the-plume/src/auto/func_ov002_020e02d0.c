#include "m2c.h"

void func_ov002_020e02d0(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0x34) = arg1;
    M2C_FIELD(arg0, s16 *, 0x36) = arg2;
    M2C_FIELD(arg0, s8 *, 0x15)  = 1;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 3) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x36) = (s16) (M2C_FIELD(arg0, s16 *, 0x36) + ((M2C_FIELD(arg0, s16 *, 0x1C) * -0xA) + 0x10));
}
