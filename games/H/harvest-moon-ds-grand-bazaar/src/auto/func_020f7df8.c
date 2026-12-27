#include "m2c.h"

extern void *data_0227e4d4;

void func_020f7df8(s32 arg0) {
    M2C_FIELD(data_0227e4d4, s32 *, 0x28) = (s32) M2C_FIELD(data_0227e4d4, s32 *, 0x24);
    M2C_FIELD(data_0227e4d4, s32 *, 0x24) = arg0;
}
