#include "m2c.h"

extern void *data_02151434;

s32 func_0206a4c8(s32 arg0) {
    return (M2C_FIELD(data_02151434, u16 *, 0x46) * arg0) + M2C_FIELD(data_02151434, s32 *, 8);
}
