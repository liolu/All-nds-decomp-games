#include "m2c.h"

extern void *data_02151434;

s32 func_0206a4b0(s32 arg0) {
    return M2C_FIELD(data_02151434, s32 *, 4) + (arg0 * 4);
}
