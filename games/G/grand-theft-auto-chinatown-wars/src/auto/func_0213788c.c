/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fb340;

void func_0213788c(void) {
    s32 var_r1;
    M2C_UNK *var_r2;

    var_r1 = 0;
    var_r2 = &data_021fb340;
    do {
        M2C_FIELD(var_r2, s32 *, 0) = 0;
        M2C_FIELD(var_r2, s32 *, 4) = 0;
        M2C_FIELD(var_r2, s8 *, 8)  = 0;
        var_r1 += 1;
        var_r2 = (M2C_UNK *) ((s8 *) var_r2 + 0xC);
    } while (var_r1 < 8);
}
