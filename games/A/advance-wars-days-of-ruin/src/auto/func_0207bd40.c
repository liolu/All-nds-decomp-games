#include "m2c.h"

extern s32 data_0214bfa4;

s32 func_0207bd40(s32 arg0) {
    return M2C_FIELD((data_0214bfa4 + (arg0 * 4)), s32 *, 0x14);
}
