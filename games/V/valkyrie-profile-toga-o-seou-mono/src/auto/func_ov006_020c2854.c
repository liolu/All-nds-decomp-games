#include "m2c.h"

void func_ov006_020c2854(s32 arg0) {
    u8 var_ip;
    void *var_r1;

    var_ip = 1;
    do {
        if (var_ip == 0) {
            var_r1 = NULL;
        } else {
            var_r1 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x38);
        }
        if (var_r1 != NULL) {
            M2C_FIELD(var_r1, s8 *, 0xE5) = 0;
            M2C_FIELD(var_r1, s8 *, 0xE6) = 0;
        }
        var_ip += 1;
    } while ((u32) var_ip <= 0x18U);
}
