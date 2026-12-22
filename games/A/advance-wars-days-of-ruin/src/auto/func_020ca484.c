#include "m2c.h"

extern void **data_027e0058;

void func_020ca484(void) {
    u16 temp_r2;
    void *temp_r0;

    temp_r0 = *data_027e0058;
    temp_r2 = M2C_FIELD(temp_r0, u16 *, 0x52B0);
    if (temp_r2 == 0x10) {
        return;
    }
    M2C_FIELD(temp_r0, u16 *, 0x52B2)        = temp_r2;
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 0x10;
}
