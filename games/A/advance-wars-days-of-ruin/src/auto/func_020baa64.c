#include "m2c.h"

extern void **data_027e0058;

void func_020baa64(void) {
    void *temp_r1;
    void *temp_r3;

    temp_r3 = *data_027e0058;
    if ((M2C_FIELD(temp_r3, s16 *, 0x52D8) == M2C_FIELD(temp_r3, s16 *, 0x52DC)) &&
        (M2C_FIELD(temp_r3, s16 *, 0x52DA) == M2C_FIELD(temp_r3, s16 *, 0x52DE))) {
        return;
    }
    temp_r1                      = M2C_FIELD(temp_r3, void **, 0x52D0);
    M2C_FIELD(temp_r1, u16 *, 6) = (u16) (M2C_FIELD(temp_r1, u16 *, 6) & ~0xF800);
}
