#include "m2c.h"

s32 func_02088b30(s32 arg0) {
    s32 temp_r2;
    void *temp_r3;

    if (arg0 == 0) {
        return 0;
    }
    temp_r3                          = arg0 - 0x30;
    temp_r2                          = M2C_FIELD(temp_r3, s32 *, -0x10);
    M2C_FIELD(temp_r3, s32 *, -0x10) = (s32) M2C_FIELD(temp_r3, s32 *, -0x14);
    M2C_FIELD(temp_r3, s32 *, -0x14) = temp_r2;
    return 1;
}
