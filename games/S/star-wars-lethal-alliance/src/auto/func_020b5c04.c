#include "m2c.h"

void func_020b5c04(void *arg0, void *arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip                         = (arg2 * 0x1C) + M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 4);
    M2C_FIELD(temp_ip, s16 *, 0xC)  = (s16) M2C_FIELD(arg1, s16 *, 4);
    M2C_FIELD(temp_ip, u16 *, 0xE)  = (u16) M2C_FIELD(arg1, u16 *, 6);
    M2C_FIELD(temp_ip, u16 *, 0x10) = (u16) M2C_FIELD(arg1, u16 *, 8);
    M2C_FIELD(temp_ip, u16 *, 0x12) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
    M2C_FIELD(temp_ip, u16 *, 0x14) = (u16) M2C_FIELD(arg1, u16 *, 0xC);
    M2C_FIELD(temp_ip, u16 *, 0x16) = (u16) M2C_FIELD(arg1, u16 *, 0xE);
}
