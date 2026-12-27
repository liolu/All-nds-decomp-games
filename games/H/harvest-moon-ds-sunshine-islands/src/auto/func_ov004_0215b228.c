#include "m2c.h"

s32 func_ov004_0215b228(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x74) == M2C_FIELD(arg0, s32 *, 0x8C)) &&
        (M2C_FIELD(arg0, s32 *, 0x78) == M2C_FIELD(arg0, s32 *, 0x90)) &&
        (M2C_FIELD(arg0, s32 *, 0x7C) == M2C_FIELD(arg0, s32 *, 0x94))) {
        return 1;
    }
    return 0;
}
