/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_02096bd8;
extern M2C_UNK data_020ad0e8;

u16 func_0205df34(s32 arg0) {
    s32 var_ip;
    u16 temp_r1;
    u16 temp_r2;
    u16 var_r3;
    void *var_r2;

    var_r3  = 0;
    temp_r2 = *((u16 *) ((s8 *) &data_02096bd8 + (arg0 * 0x14))) & 0xF;
    if ((u32) temp_r2 < 5U) {
        var_ip = 0;
        var_r2 = (M2C_UNK *) ((s8 *) &data_020ad0e8 + (temp_r2 * 2));
        do {
            temp_r1 = M2C_FIELD(var_r2, u16 *, 0x40E8);
            var_ip += 1;
            var_r2 += 0x5C;
            if (arg0 == temp_r1) {
                var_r3 += 1;
            }
        } while (var_ip < 5);
    }
    return var_r3;
}
