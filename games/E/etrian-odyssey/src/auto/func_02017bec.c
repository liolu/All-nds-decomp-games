/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020e8590;

void func_02017bec(s8 arg0) {
    M2C_UNK *var_r2;
    s32 var_r1;

    var_r2 = &data_020e8590;
    var_r1 = 0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r2, s8 *, 0x66) = arg0;
        var_r2                        = (M2C_UNK *) ((s8 *) var_r2 + 1);
    } while (var_r1 < 0x2C);
}
