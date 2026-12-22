#include "m2c.h"

extern void *data_02151434;

s32 func_0206a544(s32 arg0) {
    return M2C_FIELD(data_02151434, s32 *, 0x1C) + (arg0 * 3);
}
