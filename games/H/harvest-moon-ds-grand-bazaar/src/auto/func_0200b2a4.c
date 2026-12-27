#include "m2c.h"

extern void *data_02164f84;

void func_0200b2a4(s32 arg0, s32 arg1) {
    M2C_FIELD(data_02164f84, s32 *, 0x54) = arg1;
    M2C_FIELD(data_02164f84, s32 *, 0x58) = arg0;
}
