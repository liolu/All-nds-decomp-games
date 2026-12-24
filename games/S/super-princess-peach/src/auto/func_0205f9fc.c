#include "m2c.h"

s32 func_0205f9fc(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, u8 *, 0x32) = (u8) (M2C_FIELD(arg1, u8 *, 0x32) & ~2);
    return 1;
}
