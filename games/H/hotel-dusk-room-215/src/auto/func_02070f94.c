#include "m2c.h"

s32 func_02070f94(void *arg0, s32 arg1, s32 arg2) {
    u32 var_ip;
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 0x4C8);
    var_ip = 0;
    if (var_ip < M2C_FIELD(arg0, u32 *, 0x4CC)) {
    loop_1:
        if (M2C_FIELD(var_r0, u8 *, 0x10) != arg1) {
            var_ip += 1;
            var_r0 += 0x14;
            if (var_ip < M2C_FIELD(arg0, u32 *, 0x4CC)) {
                goto loop_1;
            }
        }
    }
    if (arg2 != 0) {
        var_r0 = (void *) (((arg2 - 1) * 0x14) + (s32) var_r0);
    }
    if (M2C_FIELD(var_r0, u8 *, 0x10) != arg1) {
        var_r0 = NULL;
    }
    return (s32) var_r0;
}
