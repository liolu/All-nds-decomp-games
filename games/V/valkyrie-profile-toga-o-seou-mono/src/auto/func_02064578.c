/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02064578(s32 arg0) {
    s32 var_r3;
    void *temp_r1;

    *(M2C_UNK *) arg0 = 0;
    for (var_r3 = 0; var_r3 < 0x40; var_r3 += 1) {
        temp_r1                        = arg0 + var_r3;
        M2C_FIELD(temp_r1, s8 *, 0x1C) = 0;
    }
    return arg0;
}
