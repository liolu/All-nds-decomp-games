#include "m2c.h"

extern s32 data_020d88a0;
extern s32 data_02100a94;

void func_02025784(s32 arg0) {
    data_020d88a0 = arg0;
    data_02100a94 &= ~3;
}
