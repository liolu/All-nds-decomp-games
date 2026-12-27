#include "m2c.h"

void func_ov005_0215a9c0(void *arg0, void *arg1) {
    s32 temp_r3;
    void *temp_ip;
    void *temp_ip_2;
    void *temp_r2;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_r3 == -1) {
        return;
    }
    temp_ip                           = M2C_FIELD((arg0 + (temp_r3 * 4)), void **, 0x58);
    M2C_FIELD(temp_ip, s32 *, 0x74)   = (s32) (M2C_FIELD(temp_ip, s32 *, 0x74) + M2C_FIELD(arg1, s32 *, 0));
    temp_ip_2                         = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x258) * 4)), void **, 0x58);
    M2C_FIELD(temp_ip_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_ip_2, s32 *, 0x78) + M2C_FIELD(arg1, s32 *, 4));
    temp_r2                           = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x258) * 4)), void **, 0x58);
    M2C_FIELD(temp_r2, s32 *, 0x7C)   = (s32) (M2C_FIELD(temp_r2, s32 *, 0x7C) + M2C_FIELD(arg1, s32 *, 8));
}
