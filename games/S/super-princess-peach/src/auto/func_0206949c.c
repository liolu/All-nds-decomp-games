#include "m2c.h"

s32 func_0206949c(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x31) == 0) {
        M2C_FIELD(arg1, u8 *, 0x32) = (u8) (M2C_FIELD(arg1, u8 *, 0x32) & ~2);
        M2C_FIELD(arg1, u8 *, 0x31) = (u8) (M2C_FIELD(arg1, u8 *, 0x31) + 1);
    }
    return 1;
}
