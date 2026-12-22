#include "m2c.h"

extern void **data_027e0058;

void func_020d4704(void) {
    void *temp_r2;

    temp_r2                          = *data_027e0058;
    M2C_FIELD(temp_r2, s8 *, 0x52AA) = (s8) (M2C_FIELD(temp_r2, s8 *, 0x52AA) + 1);
}
