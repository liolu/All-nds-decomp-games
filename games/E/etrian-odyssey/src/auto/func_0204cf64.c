#include "m2c.h"

extern s32 data_020f0a1c;

void func_0204cf64(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x18) = 4;
    data_020f0a1c               = 0;
}
