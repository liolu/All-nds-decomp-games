#include "m2c.h"

extern s32 data_021c0e20;

void func_020bbf94(s32 arg0, s8 arg1) {
    M2C_FIELD((data_021c0e20 + arg0), s8 *, 0x77a0) = arg1;
}
