/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020abc20;

void func_02007fe8(void) {
    s32 var_r1;
    M2C_UNK *var_r2;

    var_r1 = 0;
    var_r2 = &data_020abc20;
    do {
        M2C_FIELD(var_r2, s32 *, 0) = 0;
        M2C_FIELD(var_r2, s32 *, 4) = 0;
        var_r1 += 1;
        M2C_FIELD(var_r2, s8 *, 8) = 0;
        var_r2                     = (M2C_UNK *) ((s8 *) var_r2 + 0xC);
    } while (var_r1 < 8);
}
