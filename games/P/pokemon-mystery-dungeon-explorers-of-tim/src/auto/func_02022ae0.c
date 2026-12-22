#include "m2c.h"

void *func_0201f520();                              /* extern */
M2C_UNK func_0202a780();                      /* extern */

void func_02022ae0(void) {
    void *temp_r2;

    temp_r2                          = M2C_FIELD(func_0201f520(), void **, 0xC);
    M2C_FIELD(temp_r2, s32 *, 0x198) = 1;
    M2C_FIELD(temp_r2, s8 *, 0x19C)  = 0;
    M2C_FIELD(temp_r2, s8 *, 0x19D)  = 0;
    M2C_FIELD(temp_r2, s32 *, 0x1A0) = 0;
    M2C_FIELD(temp_r2, s32 *, 0xF8)  = (s32) (M2C_FIELD(temp_r2, s32 *, 0xF8) & ~0x800000);
    func_0202a780(temp_r2 + 4);
}
