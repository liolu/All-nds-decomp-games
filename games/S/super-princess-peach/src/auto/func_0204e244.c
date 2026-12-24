#include "m2c.h"

s32 func_0204e244(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x94) == 0) {
        M2C_FIELD(arg1, u8 *, 0x95) = (u8) (M2C_FIELD(arg1, u8 *, 0x95) & ~2);
        M2C_FIELD(arg1, u8 *, 0x94) = (u8) (M2C_FIELD(arg1, u8 *, 0x94) + 1);
    }
    return 1;
}
