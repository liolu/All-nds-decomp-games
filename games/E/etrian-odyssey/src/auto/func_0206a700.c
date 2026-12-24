#include "m2c.h"

void *func_0206648c();                              /* extern */

s32 func_0206a700(void) {
    u32 temp_r2;
    void *temp_r0;

    temp_r0 = func_0206648c();
    temp_r2 = M2C_FIELD(temp_r0, u32 *, 0x2670);
    if (temp_r2 >= (u32) M2C_FIELD(temp_r0, u32 *, 0x2678)) {
        return 0;
    }
    return (temp_r2 * 0x4C) + (s32) (temp_r0 + 0x70);
}
