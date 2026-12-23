#include "m2c.h"

void func_ov006_020c5558(void *arg0) {
    s32 temp_ip;
    void *temp_r3;

    temp_ip                         = M2C_FIELD(arg0, s32 *, 0x3A0);
    M2C_FIELD(arg0, s32 *, 0x388)   = temp_ip;
    temp_r3                         = M2C_FIELD(arg0, void **, 0x378);
    M2C_FIELD(temp_r3, s32 *, 0xB8) = 1;
    M2C_FIELD(temp_r3, s32 *, 0xBC) = 0;
    M2C_FIELD(temp_r3, u8 *, 0xE0)  = (u8) M2C_FIELD(arg0, u8 *, 0x38C);
    M2C_FIELD(temp_r3, u8 *, 0xE1)  = (u8) M2C_FIELD(arg0, u8 *, 0x38D);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = temp_ip;
    M2C_FIELD(temp_r3, s8 *, 0xE9)  = 1;
}
