#include "m2c.h"

void *func_0201f520();                              /* extern */
M2C_UNK func_02020378();            /* extern */

void func_02028c98(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4                         = M2C_FIELD(func_0201f520(), void **, 0xC);
    M2C_FIELD(temp_r4, s8 *, 0x1AC) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x1AD) = 0;
    func_02020378(arg0, -4);
    M2C_FIELD(temp_r4, s32 *, 0x1A8) = 4;
}
