#include "m2c.h"

u8 func_ov006_020c5590(s32 arg0, s32 arg1) {
    u8 var_ip;
    void *var_r2;

    var_ip = 1;
loop_1:
    if (var_ip == 0) {
        var_r2 = NULL;
    } else {
        var_r2 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x38);
    }
    if ((var_r2 != NULL) && (arg1 == M2C_FIELD(M2C_FIELD(var_r2, void **, 0x44), u8 *, 0x144))) {
        return var_ip;
    }
    var_ip += 1;
    if ((u32) var_ip > 0x18U) {
        return 0U;
    }
    goto loop_1;
}
