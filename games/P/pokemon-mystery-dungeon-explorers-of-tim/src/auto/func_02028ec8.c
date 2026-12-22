#include "m2c.h"

void *func_0201f520();                              /* extern */
M2C_UNK func_0202a780();                      /* extern */
M2C_UNK func_02033ce8();                            /* extern */

void func_02028ec8(void) {
    void *temp_r4;

    temp_r4                          = M2C_FIELD(func_0201f520(), void **, 0xC);
    M2C_FIELD(temp_r4, s32 *, 0x198) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x19C)  = 0;
    M2C_FIELD(temp_r4, s8 *, 0x19D)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1A0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xF8)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0xF8) & ~0x800000);
    func_02033ce8();
    func_0202a780(temp_r4 + 4);
}
