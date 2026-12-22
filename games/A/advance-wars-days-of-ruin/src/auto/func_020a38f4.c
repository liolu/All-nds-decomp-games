#include "m2c.h"

extern void **data_027e0058;

void func_020a38f4(s32 arg0) {
    void *temp_r2;

    if ((arg0 != 1) && (arg0 != 2) && (arg0 != 3)) {
        return;
    }
    temp_r2                                                                      = *data_027e0058;
    M2C_FIELD((temp_r2 + (M2C_FIELD(temp_r2, u16 *, 0x52A4) - 1)), s8 *, 0x515C) = 1;
}
