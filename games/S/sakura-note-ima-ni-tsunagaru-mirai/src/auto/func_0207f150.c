#include "m2c.h"

extern M2C_UNK data_021c28d8;

s32 func_0207f150(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    void *var_ip;

    var_r2 = M2C_FIELD(arg0, s32 *, 0x420);
    var_r1 = M2C_FIELD(&data_021c28d8, s32 *, 0x58);
    if (var_r1 < 0) {
        var_ip = arg0 + 0x9A0;
        var_r1 = 0;
        var_r3 = 1;
        do {
            temp_r0 = M2C_FIELD(var_ip, s32 *, 0x420);
            var_ip += 0x9A0;
            if (temp_r0 > var_r2) {
                var_r1 = var_r3;
                var_r2 = temp_r0;
            }
            var_r3 += 1;
        } while (var_r3 < 3);
    }
    return var_r1;
}
