#include "m2c.h"

extern M2C_UNK data_020b10e8;

void func_02034c98(void *arg0) {
    void *temp_r2;

    temp_r2                                 = M2C_FIELD(arg0, void **, 0xE0);
    M2C_FIELD(&data_020b10e8, s32 *, 0x274) = (s32) (M2C_FIELD(&data_020b10e8, s32 *, 0x274) + M2C_FIELD(temp_r2, u16 *, 2));
    M2C_FIELD(arg0, void **, 0xE0)          = (void *) (temp_r2 + 4);
}
