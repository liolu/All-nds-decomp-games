#include "m2c.h"

extern M2C_UNK data_021053d0;

void func_02075c94(s8 arg0) {
    s8 var_r0;

    var_r0 = arg0;
    if ((var_r0 == 6) && (M2C_FIELD(&data_021053d0, u8 *, 0x8C7) != 0)) {
        var_r0 = 7;
    }
    M2C_FIELD(&data_021053d0, s8 *, 0xEC5) = var_r0;
    M2C_FIELD(&data_021053d0, s8 *, 0xEC9) = 0;
    M2C_FIELD(&data_021053d0, s8 *, 0xECA) = 0;
}
