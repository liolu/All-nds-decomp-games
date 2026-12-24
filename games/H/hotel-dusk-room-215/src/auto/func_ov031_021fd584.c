#include "m2c.h"

s32 func_ov031_021fd584(void *arg0) {
    s32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x758) != 0) {
        return 0x93;
    }
    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x630);
    M2C_FIELD(arg0, s32 *, 0x630) = 0x93;
    return temp_r2;
}
