#include "m2c.h"

extern M2C_UNK data_020f9f08;

void func_020915cc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f9f08;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
}
