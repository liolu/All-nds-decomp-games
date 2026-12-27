#include "m2c.h"

void func_02037f10(void *arg0) {
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;

    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), void **, 8), s16 *, 0x10) = 4;
    temp_r2                          = M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), void **, 8) + 0x120;
    M2C_FIELD(temp_r2, u16 *, 0xC)   = (u16) (M2C_FIELD(temp_r2, u16 *, 0xC) & ~1);
    temp_r2_2                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), void **, 8) + 0x150;
    M2C_FIELD(temp_r2_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r2_2, u16 *, 0xC) & ~1);
    temp_r1                          = M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), void **, 8) + 0x180;
    M2C_FIELD(temp_r1, u16 *, 0xC)   = (u16) (M2C_FIELD(temp_r1, u16 *, 0xC) & ~1);
}
