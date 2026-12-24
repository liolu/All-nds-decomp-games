/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ecb98;

void func_020ca13c(void) {
    u32 var_r2;
    s8 *temp_r0;
    M2C_UNK *var_r3;

    var_r2 = 0;
    var_r3 = &data_021ecb98;
    do {
        M2C_FIELD(var_r3, s8 *, 0x25)  = 0;
        M2C_FIELD(var_r3, s32 *, 0)    = 0;
        M2C_FIELD(var_r3, s32 *, 4)    = 0;
        M2C_FIELD(var_r3, s32 *, 8)    = 0;
        M2C_FIELD(var_r3, s32 *, 0xC)  = 0;
        M2C_FIELD(var_r3, s32 *, 0x10) = 0;
        M2C_FIELD(var_r3, s32 *, 0x14) = 0;
        M2C_FIELD(var_r3, s32 *, 0x18) = 0;
        M2C_FIELD(var_r3, s32 *, 0x1C) = 0;
        M2C_FIELD(var_r3, s32 *, 0x20) = 0;
        temp_r0                        = (s8 *) var_r3 + 0x24;
        var_r2 += 1;
        var_r3   = (M2C_UNK *) ((s8 *) var_r3 + 0x28);
        *temp_r0 = 0;
    } while (var_r2 < 0x10U);
}
