#include "m2c.h"

void *func_0201f520();                              /* extern */

s32 func_02024440(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(func_0201f520(), void **, 0xC);
    if (M2C_FIELD(temp_r1, u8 *, 0x19C) != 0) {
        return M2C_FIELD(temp_r1, s32 *, 0x1A0);
    }
    return 0;
}
