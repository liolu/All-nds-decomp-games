/* compiler: 2.0/sp1p5 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_020ad0e8;
extern M2C_UNK data_020b10e8;

void func_0203cf38(void) {
    M2C_UNK *var_r2;
    s32 var_r3;

    var_r2 = &data_020ad0e8;
    var_r3 = 0;
    do {
        var_r3 += 1;
        M2C_FIELD(var_r2, s8 *, 0x42C4) = 0;
        var_r2                          = (M2C_UNK *) ((s8 *) var_r2 + 1);
    } while (var_r3 < 0x3C);
    M2C_FIELD(&data_020b10e8, u8 *, 0x2C7) = (u8) (M2C_FIELD(&data_020b10e8, u8 *, 0x2C7) | 1);
}
