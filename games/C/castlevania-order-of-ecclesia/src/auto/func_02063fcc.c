#include "m2c.h"

void func_02063fcc(s32 arg0) {
    void *temp_r1;

    temp_r1                      = arg0 + 0x120;
    M2C_FIELD(temp_r1, u16 *, 4) = (u16) (M2C_FIELD(temp_r1, u16 *, 4) | 1);
}
