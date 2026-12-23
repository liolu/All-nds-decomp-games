/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020b790c;

void func_02043f78(s16 arg0) {
    M2C_UNK *var_r2;
    s32 var_r1;

    var_r2 = &data_020b790c;
    var_r1 = 0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r2, s16 *, 0x2C) = arg0;
        var_r2                         = (M2C_UNK *) ((s8 *) var_r2 + 0x90);
    } while (var_r1 < 8);
}
