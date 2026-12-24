#include "m2c.h"

extern M2C_UNK data_ov002_020f0854;

u8 func_ov002_020dbf68(s32 arg0) {
    s32 var_r2;
    u8 var_r3;
    M2C_UNK *var_ip;

    var_ip = &data_ov002_020f0854;
    var_r3 = 0xC;
    var_r2 = 0;
    do {
        var_r2 += 1;
        if ((arg0 != M2C_FIELD(var_ip, u16 *, 0)) && (arg0 != M2C_FIELD(var_ip, u16 *, 2))) {

        } else {
            var_r3 = (u8) M2C_FIELD(var_ip, u16 *, 4);
        }
        var_ip = (M2C_UNK *) ((s8 *) var_ip + 6);
    } while (var_r2 < 6);
    return var_r3;
}
