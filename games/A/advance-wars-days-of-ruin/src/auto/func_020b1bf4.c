#include "m2c.h"

extern void *data_02128690;

void func_020b1bf4(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(data_02128690, s16 *, 0x10) = arg0;
    M2C_FIELD(data_02128690, s16 *, 0x12) = arg1;
    M2C_FIELD(data_02128690, s16 *, 0x14) = arg2;
    M2C_FIELD(data_02128690, s16 *, 0x16) = arg1;
    M2C_FIELD(data_02128690, s16 *, 0x18) = arg0;
    M2C_FIELD(data_02128690, s16 *, 0x1A) = arg3;
    M2C_FIELD(data_02128690, s16 *, 0x1C) = arg2;
    M2C_FIELD(data_02128690, s16 *, 0x1E) = arg3;
}
