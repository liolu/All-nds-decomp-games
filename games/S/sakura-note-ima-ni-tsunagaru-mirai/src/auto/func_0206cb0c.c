#include "m2c.h"

s32 func_0206cb0c(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0)   = (s32) (M2C_FIELD(arg1, s32 *, 0) << 0xC);
    M2C_FIELD(arg1, s32 *, 4)   = (s32) (M2C_FIELD(arg1, s32 *, 4) << 0xC);
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) << 0xC);
    return 1;
}
