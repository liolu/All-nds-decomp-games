#include "m2c.h"

extern s32 data_020e1b1c;

void func_020a3350(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020e1b1c;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) data_020e1b1c;
}
