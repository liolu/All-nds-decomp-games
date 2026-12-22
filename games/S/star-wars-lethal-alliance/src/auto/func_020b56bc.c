#include "m2c.h"

extern s32 data_020e1b1c;

void func_020b56bc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) data_020e1b1c;
}
