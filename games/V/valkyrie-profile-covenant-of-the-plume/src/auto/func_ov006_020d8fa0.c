/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_ov006_020d8fa0(void *arg0, s8 arg1) {
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;
    void *temp_r0;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;

    if (M2C_FIELD(arg0, u8 *, 0xB0) != 0) {
        var_ip = 0;
        do {
            temp_r3 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x4C);
            var_ip += 1;
            M2C_FIELD(temp_r3, s8 *, 0x1C) = arg1;
            M2C_FIELD(temp_r3, s8 *, 0x1A) = 1;
        } while (var_ip < 3);
        var_ip_2 = 0;
        do {
            temp_r3_2 = M2C_FIELD((arg0 + (var_ip_2 * 4)), void **, 0x58);
            var_ip_2 += 1;
            M2C_FIELD(temp_r3_2, s8 *, 0x1C) = arg1;
            M2C_FIELD(temp_r3_2, s8 *, 0x1A) = 1;
        } while (var_ip_2 < 3);
        var_ip_3 = 0;
        do {
            temp_r3_3 = M2C_FIELD((arg0 + (var_ip_3 * 4)), void **, 0x64);
            var_ip_3 += 1;
            M2C_FIELD(temp_r3_3, s8 *, 0x1C) = arg1;
            M2C_FIELD(temp_r3_3, s8 *, 0x1A) = 1;
        } while (var_ip_3 < 2);
        return;
    }
    temp_r3_4                        = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3_4, s8 *, 0x1C) = arg1;
    M2C_FIELD(temp_r3_4, s8 *, 0x1A) = 1;
    temp_r0                          = M2C_FIELD(arg0, void **, 0x58);
    M2C_FIELD(temp_r0, s8 *, 0x1C)   = arg1;
    M2C_FIELD(temp_r0, s8 *, 0x1A)   = 1;
}
