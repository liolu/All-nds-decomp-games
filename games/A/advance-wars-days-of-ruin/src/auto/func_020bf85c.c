#include "m2c.h"

extern void **data_027e0058;

void func_020bf85c(void) {
    u16 temp_r2;
    void *temp_r3;

    temp_r3 = *data_027e0058;
    temp_r2 = M2C_FIELD(temp_r3, u16 *, 0x52A2);
    if ((s32) temp_r2 < 0x3E7) {
        M2C_FIELD(temp_r3, u16 *, 0x52A2) = (u16) (temp_r2 + 1);
    }
}
