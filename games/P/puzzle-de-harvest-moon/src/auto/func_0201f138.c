#include "m2c.h"

void func_0201f138(void *arg0, s32 arg1) {
    if ((arg1 != -0x60) && (arg1 == -0x5F)) {
        M2C_FIELD(arg0, s8 *, 0x3C) = 0xF;
        M2C_FIELD(arg0, s8 *, 0x3D) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x3C) = 0xE;
    M2C_FIELD(arg0, s8 *, 0x3E) = 0;
}
