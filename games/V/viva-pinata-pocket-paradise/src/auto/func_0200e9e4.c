/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02030130();                                /* extern */
extern M2C_UNK data_020bb570;
extern M2C_UNK data_020bb590;

void func_0200e9e4(void) {
    s8 var_r1;

    M2C_FIELD(&data_020bb570, s32 *, 0x28) = 0;
    M2C_FIELD(&data_020bb570, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_020bb570, s32 *, 0x30) = 0;
    if (func_02030130() == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(&data_020bb590, s8 *, 0x14) = var_r1;
}
