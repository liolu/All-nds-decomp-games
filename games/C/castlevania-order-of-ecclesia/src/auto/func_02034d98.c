#include "m2c.h"

extern s32 data_0213a7a0;

void func_02034d98(s32 arg0) {
    data_0213a7a0 &= ~(1 << (arg0 + 0x10));
}
