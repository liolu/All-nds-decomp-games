#include "m2c.h"

void func_ov001_021fcc28(void *arg0) {
    s32 var_ip;
    s32 var_r2;
    void *temp_r1;
    void *temp_r2;

    var_r2                        = 0;
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    M2C_FIELD(arg0, s8 *, 0xC305) = 0;
    M2C_FIELD(arg0, s8 *, 0xC302) = 0;
    do {
        temp_r1 = arg0 + var_r2;
        var_r2 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x302) = 0;
    } while (var_r2 < 0xC000);
    for (var_ip = 0; var_ip < 4; var_ip += 1) {
        temp_r2 = arg0 + var_ip;
        ((struct {
            u8 p[0x2B8];
            s16 v[1];
        } *) (arg0))
            ->v[var_ip]                 = 0;
        M2C_FIELD(temp_r2, s8 *, 0x2C0) = 0;
    }
    M2C_FIELD(arg0, s16 *, 0xC704) = 0;
    M2C_FIELD(arg0, s16 *, 0xC706) = -1;
}
