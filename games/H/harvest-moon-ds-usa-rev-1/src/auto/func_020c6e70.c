#include "m2c.h"

extern s32 data_021cba20;

void func_020c6e70(s32 arg0, s8 arg1) {
    M2C_FIELD((data_021cba20 + arg0), s8 *, 0x77a0) = arg1;
}
