/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

void func_020c4e88(s32 arg0, s8 arg1) {
    M2C_FIELD((data_021eeebc + arg0), s8 *, 0x777C) = arg1;
}
