#include "m2c.h"

void func_0203c090(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x68) == 0xB) {
        M2C_FIELD(arg0, s32 *, 0x64) = 8;
        return;
    }
    if (*M2C_FIELD(arg0, s32 **, 0x58) != 0xB) {
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 3;
}
