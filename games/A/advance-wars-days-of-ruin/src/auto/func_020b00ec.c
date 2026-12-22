#include "m2c.h"

extern void **data_027e01d8;

void func_020b00ec(void) {
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    temp_r2                          = *data_027e01d8;
    M2C_FIELD(temp_r2, u16 *, 6)     = (u16) ((M2C_FIELD(temp_r2, u16 *, 6) & ~3) | 3);
    temp_r2_2                        = *data_027e01d8;
    M2C_FIELD(temp_r2_2, u16 *, 8)   = (u16) (M2C_FIELD(temp_r2_2, u16 *, 8) & ~3);
    temp_r2_3                        = *data_027e01d8;
    M2C_FIELD(temp_r2_3, u16 *, 0xA) = (u16) ((M2C_FIELD(temp_r2_3, u16 *, 0xA) & ~3) | 1);
    temp_r1                          = *data_027e01d8;
    M2C_FIELD(temp_r1, u16 *, 0xC)   = (u16) ((M2C_FIELD(temp_r1, u16 *, 0xC) & ~3) | 2);
}
