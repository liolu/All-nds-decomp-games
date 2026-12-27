/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021eeebc;

void func_02108d9c(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xE)              = (u8) (M2C_FIELD(arg0, u8 *, 0xE) | 1);
    M2C_FIELD(arg0, s8 *, 0xD)              = 0;
    M2C_FIELD(arg0, s8 *, 0x33)             = 1;
    M2C_FIELD(data_021eeebc, s32 *, 0x8E28) = 1;
}
