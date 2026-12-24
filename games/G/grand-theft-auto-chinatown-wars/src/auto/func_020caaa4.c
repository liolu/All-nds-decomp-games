/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s8 data_021ecae0;
extern M2C_UNK data_021ecaf8;

void func_020caaa4(void) {
    u32 var_r2;
    M2C_UNK *var_r3;

    var_r2 = 0;
    var_r3 = &data_021ecaf8;
    do {
        M2C_FIELD(var_r3, s16 *, 0xC) = 0;
        M2C_FIELD(var_r3, s32 *, 0)   = 0;
        M2C_FIELD(var_r3, s32 *, 4)   = 0;
        M2C_FIELD(var_r3, s32 *, 8)   = 0;
        M2C_FIELD(var_r3, s8 *, 0x10) = 2;
        M2C_FIELD(var_r3, s16 *, 0xE) = 0;
        var_r2 += 1;
        var_r3 = (M2C_UNK *) ((s8 *) var_r3 + 0x14);
    } while (var_r2 < 8U);
    data_021ecae0 = 0;
}
