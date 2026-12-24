#include "m2c.h"

extern M2C_UNK data_020fcc18;

M2C_UNK *func_020b5878(void *arg0, s32 arg1) {
    s32 var_r3;
    s32 temp_r2;
    s16 *var_ip;

    var_r3  = 0;
    temp_r2 = *M2C_FIELD(arg0, s32 **, 8);
    if (temp_r2 > 0) {
        var_ip = M2C_FIELD(arg0, s16 **, 0xC);
        do {
            if (arg1 == *var_ip) {
                return (var_r3 * 0x22) + (s32) M2C_FIELD(arg0, s16 **, 0xC) + 2;
            }
            var_r3 += 1;
            var_ip = (s16 *) ((s8 *) var_ip + 0x22);
        } while (var_r3 < temp_r2);
    }
    return &data_020fcc18;
}
