/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_ov002_020c0b98(void *arg0) {
    s32 temp_r2;
    s32 var_r2;
    s32 var_r3;
    void *temp_ip;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x94);
    var_r3  = 0;
    if (temp_r2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        var_r3                       = 1;
    } else {
        temp_ip = M2C_FIELD(arg0, void **, 4);
        var_r2  = M2C_FIELD(M2C_FIELD(temp_ip, void **, 0x20), s32 *, 0xA0) + temp_r2;
        if (var_r2 < 0) {
            var_r2 = 0;
            var_r3 = 1;
        }
        M2C_FIELD(M2C_FIELD(temp_ip, void **, 0x20), s32 *, 0xA0) = var_r2;
        M2C_FIELD(arg0, s32 *, 0x94)                              = (s32) (M2C_FIELD(arg0, s32 *, 0x94) - 0x400);
    }
    return var_r3;
}
