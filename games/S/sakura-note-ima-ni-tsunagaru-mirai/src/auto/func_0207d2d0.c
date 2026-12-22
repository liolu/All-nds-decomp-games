#include "m2c.h"

s32 func_0207d2d0(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x54) == M2C_FIELD(arg0, s32 *, 0x48)) &&
        (M2C_FIELD(arg0, s32 *, 0x58) == M2C_FIELD(arg0, s32 *, 0x4C)) &&
        (M2C_FIELD(arg0, s32 *, 0x5C) == M2C_FIELD(arg0, s32 *, 0x50))) {

    } else {
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
    }
    return 0;
}
