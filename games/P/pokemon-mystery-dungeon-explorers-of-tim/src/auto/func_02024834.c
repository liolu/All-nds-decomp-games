#include "m2c.h"

void *func_0201f520();                              /* extern */
s32 func_0202a394();                          /* extern */

s32 func_02024834(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(func_0201f520(), void **, 0xC);
    if (M2C_FIELD(temp_r1, u8 *, 0x1A0) != 0) {
        if (M2C_FIELD(temp_r1, u8 *, 0x1A1) != 0) {
            return -1;
        }
        return func_0202a394(temp_r1 + 4);
    }
    return -1;
}
