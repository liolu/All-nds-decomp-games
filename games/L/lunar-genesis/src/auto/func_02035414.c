#include "m2c.h"

void func_02035414(void *arg0) {
    void *temp_r3;

    temp_r3                        = M2C_FIELD(arg0, void **, 0xE0);
    M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r3 + 8);
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    M2C_FIELD(arg0, u16 *, 0x268)  = (u16) M2C_FIELD(temp_r3, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0x26A)  = (u16) M2C_FIELD(temp_r3, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0x26C)  = (u16) M2C_FIELD(temp_r3, u16 *, 6);
}
