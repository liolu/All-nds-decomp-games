#include "m2c.h"

extern M2C_UNK data_02128bdc;

s32 func_020316f4(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 0xA7) * 0x14) + (s32) &data_02128bdc;
}
