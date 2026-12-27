#include "m2c.h"

void func_02037fc0(void *arg0, u8 arg1) {
    s32 temp_ip;
    s32 temp_lr;
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 0x4D);
    if (temp_r3 == arg1) {
        return;
    }
    temp_lr                        = ((temp_r3 + 0x76) * 0x30) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 8);
    M2C_FIELD(temp_lr, u16 *, 0xC) = (u16) (M2C_FIELD(temp_lr, u16 *, 0xC) & ~1);
    temp_ip                        = ((arg1 + 0x76) * 0x30) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 8);
    M2C_FIELD(temp_ip, u16 *, 0xC) = (u16) (M2C_FIELD(temp_ip, u16 *, 0xC) | 1);
    M2C_FIELD(arg0, u8 *, 0x4D)    = arg1;
}
