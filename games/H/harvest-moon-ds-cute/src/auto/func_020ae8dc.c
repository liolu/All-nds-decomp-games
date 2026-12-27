#include "m2c.h"

extern s32 data_021cf9ac;

void func_020ae8dc(s32 arg0, s8 arg1) {
    M2C_FIELD((data_021cf9ac + arg0), s8 *, 0x7854) = arg1;
}
