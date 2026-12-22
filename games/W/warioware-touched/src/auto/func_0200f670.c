/* compiler: 1.2/base */
#include "m2c.h"

void *func_02011598();                        /* extern */

void *func_0200f670(void *arg0) {
    u32 temp_r0_2;
    u8 temp_r0;
    u8 temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r3 == NULL) {
        return arg0;
    }
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x28);
    if (((u32) (temp_r2 << 0x1D) >> 0x1F) == 0) {
        return arg0;
    }
    if (M2C_FIELD(temp_r3, u8 *, 0x25) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1A) = 0;
        return arg0;
    }
    temp_r0_2 = (u32) (temp_r2 << 0x1E) >> 0x1F;
    if (temp_r0_2 == 0) {
        return (void *) temp_r0_2;
    }
    temp_r0 = M2C_FIELD(temp_r3, u8 *, 0x27);
    if (temp_r0 != 0) {
        return (void *) temp_r0;
    }
    return func_02011598(temp_r3);
}
