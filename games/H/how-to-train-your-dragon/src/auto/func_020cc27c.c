/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02115680;

u8 func_020cc27c(void) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;

    if (M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), u16 *, 0x12) != 0) {
        var_r2 = 2;
    } else {
        var_r2 = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), u16 *, 0xE) != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), u16 *, 0x14) != 0) {
        var_r4 = 4;
    } else {
        var_r4 = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), u16 *, 0x16) != 0) {
        var_r1 = 8;
    } else {
        var_r1 = 0;
    }
    return (u8) (var_r3 | var_r2 | var_r4 | var_r1);
}
