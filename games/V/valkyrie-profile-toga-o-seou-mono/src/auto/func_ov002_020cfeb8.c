#include "m2c.h"

M2C_UNK func_ov002_020c2ed0();       /* extern */

void func_ov002_020cfeb8(void *arg0) {
    s32 temp_ip;
    s32 temp_r3;
    void *temp_r2;

    temp_r2                      = M2C_FIELD(arg0, void **, 0x20);
    temp_ip                      = (s32) (M2C_FIELD(temp_r2, s32 *, 0x68) + M2C_FIELD(temp_r2, s32 *, 0x40)) >> 0xC;
    temp_r3                      = (s32) (M2C_FIELD(temp_r2, s32 *, 0x6C) + M2C_FIELD(temp_r2, s32 *, 0x44)) >> 0xC;
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (temp_ip - 0x10);
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (temp_r3 - 0x18);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (temp_ip + 0x10);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (temp_r3 + 8);
    func_ov002_020c2ed0(arg0, 0);
}
