/* compiler: 2.0/sp1p5 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_0213b7e8;

void func_02075108(void) {
    M2C_UNK *var_r1;
    s32 var_r2;

    var_r1 = &data_0213b7e8;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r1, s32 *, 4)    = 0;
        M2C_FIELD(var_r1, s32 *, 8)    = 0;
        M2C_FIELD(var_r1, s32 *, 0xC)  = 0;
        M2C_FIELD(var_r1, s32 *, 0x10) = 0;
        M2C_FIELD(var_r1, s32 *, 0x18) = 0;
        M2C_FIELD(var_r1, s32 *, 0x1C) = 0;
        var_r2 += 1;
        M2C_FIELD(var_r1, s32 *, 0x20) = 0;
        var_r1                         = (M2C_UNK *) ((s8 *) var_r1 + 0x2C);
    } while (var_r2 < 2);
}
