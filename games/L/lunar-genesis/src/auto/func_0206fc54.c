/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0213b6b0;

s32 func_0206fc54(void) {
    s32 temp_r2;
    s32 var_ip;
    s32 var_r0;

    var_r0 = 1;
    var_ip = 0;
    do {
        temp_r2 = *((M2C_UNK *) ((s8 *) &data_0213b6b0 + (var_ip << 6)));
        var_ip += 1;
        if (temp_r2 <= 0) {
            var_r0 = 0;
        }
    } while (var_ip < 2);
    return var_r0;
}
