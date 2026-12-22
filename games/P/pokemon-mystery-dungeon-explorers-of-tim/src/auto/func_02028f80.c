#include "m2c.h"

void *func_0201f520();                              /* extern */
M2C_UNK func_02020378();            /* extern */

s32 func_02028f80(M2C_UNK arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(func_0201f520(), void **, 0xC);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x198);
    if ((temp_r0 != 3) && (temp_r0 != 4) && (temp_r0 != 9) && (temp_r0 != 7)) {
        return 0;
    }
    M2C_FIELD(temp_r4, s8 *, 0x19C)  = 1;
    M2C_FIELD(temp_r4, s8 *, 0x19D)  = 1;
    M2C_FIELD(temp_r4, s32 *, 0x1A0) = 0;
    func_02020378(arg0, -5);
    M2C_FIELD(temp_r4, s32 *, 0x198) = 5;
    return 1;
}
