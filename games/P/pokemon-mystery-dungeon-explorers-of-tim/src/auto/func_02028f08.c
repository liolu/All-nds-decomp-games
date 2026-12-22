#include "m2c.h"

void *func_0201f520();                              /* extern */
M2C_UNK func_02033ce8();                            /* extern */

void func_02028f08(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(func_0201f520(), void **, 0xC);
    if (M2C_FIELD(temp_r1, s32 *, 0x198) == 3) {
        M2C_FIELD(temp_r1, s32 *, 0x198) = 2;
    }
    func_02033ce8();
}
