#include "m2c.h"

extern void *data_020a7e8c;

void func_0200d3f0(s32 arg0) {
    M2C_FIELD((data_020a7e8c + (M2C_FIELD(data_020a7e8c, u8 *, 0x25C) * 4)), s32 *, 0x1230) = arg0;
}
