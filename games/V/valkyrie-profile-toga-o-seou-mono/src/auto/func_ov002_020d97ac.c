#include "m2c.h"

s32 func_ov002_020d97ac(void *arg0, s32 arg1) {
    s32 var_r3;
    u16 temp_r2;
    void *var_ip;

    var_ip = arg0;
    var_r3 = 0;
loop_1:
    if (arg1 != M2C_FIELD(var_ip, u16 *, 0x3F0)) {
        var_r3 += 1;
        var_ip += 0x30;
        if (var_r3 < 0x34) {
            goto loop_1;
        }
    }
    temp_r2 = (u16) var_r3;
    if (temp_r2 == 0x34) {
        return 0;
    }
    return (temp_r2 * 0x30) + (s32) (arg0 + 0x3C4);
}
