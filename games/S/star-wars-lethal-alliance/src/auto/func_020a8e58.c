#include "m2c.h"

extern s32 data_020e150c;

void func_020a8e58(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020e150c;
}
