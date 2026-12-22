#include "m2c.h"

extern void *data_02151434;

s32 func_0206a504(s32 arg0, s32 arg1) {
    return (arg0 * M2C_FIELD(data_02151434, u16 *, 0x46)) + M2C_FIELD(data_02151434, s32 *, 8) + 2 + (arg1 * 4);
}
