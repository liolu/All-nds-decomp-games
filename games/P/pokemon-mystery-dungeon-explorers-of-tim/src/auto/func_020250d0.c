#include "m2c.h"

void *func_0201f520();                              /* extern */

u8 func_020250d0(void) {
    u8 temp_r0;
    void *temp_r2;

    temp_r2                         = M2C_FIELD(func_0201f520(), void **, 0xC);
    temp_r0                         = M2C_FIELD(temp_r2, u8 *, 0x1B5);
    M2C_FIELD(temp_r2, u8 *, 0x1B5) = 0U;
    return temp_r0;
}
