#include "m2c.h"

void func_02080770(void *arg0) {
    u16 temp_r1;

    M2C_FIELD(arg0, s16 *, 4)    = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, u16 *, 0x14) = 0xFFFFU;
    temp_r1                      = M2C_FIELD(arg0, u16 *, 0x14);
    M2C_FIELD(arg0, u16 *, 0x12) = temp_r1;
    M2C_FIELD(arg0, u16 *, 0x10) = temp_r1;
    M2C_FIELD(arg0, u16 *, 8)    = temp_r1;
    M2C_FIELD(arg0, u16 *, 0x18) = 0xFFFFU;
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0x18);
}
