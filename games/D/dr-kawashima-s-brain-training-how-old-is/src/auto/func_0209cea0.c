#include "m2c.h"

extern void *data_020e923c;

s32 func_0209cea0(void) {
    if (M2C_FIELD(data_020e923c, s8 *, 0x6B97) == 0) {
        return -2;
    }
    M2C_FIELD(data_020e923c, s32 *, 0x3202C) = 0;
    M2C_FIELD(data_020e923c, s32 *, 0x32034) = 1;
    M2C_FIELD(data_020e923c, s32 *, 0x32030) = 0x27C;
    M2C_FIELD(data_020e923c, s32 *, 0x32008) = 0;
    M2C_FIELD(data_020e923c, s32 *, 0x3200C) = 0;
    M2C_FIELD(data_020e923c, s32 *, 0x32014) = 0;
    M2C_FIELD(data_020e923c, s32 *, 0x31F9C) = 0;
    return 0;
}
