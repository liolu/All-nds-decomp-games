#include "m2c.h"

extern M2C_UNK data_01ffa128;

s32 func_01ff80c0(s32 arg0) {
    s32 var_r3;
    M2C_UNK *var_ip;
    s32 temp_r2;
    s32 var_lr;
    s32 var_r0;

    var_r0 = arg0;
    var_r3 = 0;
    var_ip = &data_01ffa128;
    var_lr = 0;
    do {
        temp_r2 = M2C_FIELD(var_ip, s32 *, 0x10);
        var_lr += 1;
        if (var_r0 >= temp_r2) {
            var_r0 -= temp_r2;
            var_r3 += M2C_FIELD(var_ip, s32 *, 0);
        }
        var_ip = (M2C_UNK *) ((s8 *) var_ip + 0x14);
    } while (var_lr < 0x10);
    return var_r3;
}
