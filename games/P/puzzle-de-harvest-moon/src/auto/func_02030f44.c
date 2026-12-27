#include "m2c.h"

void func_02030f44(void *arg0) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r3                          = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) + 0x1680;
    M2C_FIELD(temp_r3, u16 *, 0xC)   = (u16) (M2C_FIELD(temp_r3, u16 *, 0xC) & ~1);
    temp_r3_2                        = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) + 0x16B0;
    M2C_FIELD(temp_r3_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r3_2, u16 *, 0xC) & ~1);
    temp_r3_3                        = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) + 0x16E0;
    M2C_FIELD(temp_r3_3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r3_3, u16 *, 0xC) & ~1);
    M2C_FIELD(arg0, s8 *, 0)         = 0;
}
