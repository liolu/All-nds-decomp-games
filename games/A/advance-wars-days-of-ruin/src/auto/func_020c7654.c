#include "m2c.h"

extern void **data_027e0058;

void func_020c7654(void) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                             = *data_027e0058;
    M2C_FIELD(temp_r0, s16 *, 0x52C2)   = (s16) M2C_FIELD(temp_r0, s16 *, 0x52DC);
    temp_r0_2                           = *data_027e0058;
    M2C_FIELD(temp_r0_2, s16 *, 0x52C4) = (s16) M2C_FIELD(temp_r0_2, s16 *, 0x52DE);
}
