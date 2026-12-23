#include "m2c.h"

s32 func_ov002_020ce110(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + ((arg1 - 1) * 4)), s32 *, 0x110);
}
