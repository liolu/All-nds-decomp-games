#include "m2c.h"

s32 func_ov002_020c0ba4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0x3800;
    M2C_FIELD(arg0, s8 *, 0x50)  = (s8) (M2C_FIELD(arg1, u8 *, 1) & ~0x80);
    return 1;
}
