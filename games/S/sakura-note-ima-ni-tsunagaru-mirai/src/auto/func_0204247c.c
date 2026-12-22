/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0204247c(void *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r1;
    s32 var_ip;
    void *temp_r1_2;
    void *temp_r2;
    void *temp_r3;
    void *temp_r3_2;
    void *var_lr;

    if (arg1 < 0) {
        var_lr = arg0;
        var_ip = 0;
        do {
            temp_r3                          = arg0 + (var_ip * 8);
            M2C_FIELD(temp_r3, s32 *, 0xE78) = (s32) M2C_FIELD(var_lr, s32 *, 0x284);
            temp_r2                          = arg0 + (var_ip * 4);
            M2C_FIELD(temp_r3, s32 *, 0xE7C) = (s32) M2C_FIELD(var_lr, s32 *, 0x288);
            temp_r1                          = M2C_FIELD(temp_r2, s32 *, 0x344);
            var_ip += 1;
            M2C_FIELD(temp_r2, s32 *, 0xE98) = temp_r1;
            var_lr += 0xC;
        } while (var_ip < 4);
        return;
    }
    temp_ip                            = (arg1 * 0xC) + (s32) arg0;
    temp_r3_2                          = arg0 + (arg1 * 8);
    M2C_FIELD(temp_r3_2, s32 *, 0xE78) = (s32) M2C_FIELD(temp_ip, s32 *, 0x284);
    temp_r1_2                          = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r3_2, s32 *, 0xE7C) = (s32) M2C_FIELD(temp_ip, s32 *, 0x288);
    M2C_FIELD(temp_r1_2, s32 *, 0xE98) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x344);
}
