#include "m2c.h"

void func_02085eb4(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_ip;
    u16 temp_r3;

    M2C_FIELD(arg0, u16 *, 0x24) = (u16) (M2C_FIELD(arg0, u16 *, 0x24) + arg1);
    temp_ip                      = M2C_FIELD(arg0, u16 *, 0x2C);
    temp_r3                      = M2C_FIELD(arg0, u16 *, 0x24);
    if ((u32) temp_r3 <= (u32) temp_ip) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x24) = (u16) (((M2C_FIELD(arg0, u16 *, 0x28) + temp_r3) - temp_ip) - 1);
    M2C_FIELD(arg0, u16 *, 0x26) = (u16) (M2C_FIELD(arg0, u16 *, 0x26) + arg2);
    if ((u32) M2C_FIELD(arg0, u16 *, 0x26) > (u32) M2C_FIELD(arg0, u16 *, 0x2E)) {
        M2C_FIELD(arg0, u16 *, 0x26) = (u16) M2C_FIELD(arg0, u16 *, 0x2A);
    }
}
