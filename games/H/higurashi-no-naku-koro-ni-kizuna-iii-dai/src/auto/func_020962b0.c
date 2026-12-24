#include "m2c.h"

extern M2C_UNK data_022bafa8;
extern M2C_UNK data_022bb034;

void func_020962b0(void) {
    s32 var_r2;
    M2C_UNK *var_r3;

    M2C_FIELD(&data_022bafa8, s32 *, 0) = 3;
    var_r2                              = 0;
    M2C_FIELD(&data_022bafa8, s32 *, 4) = 0;
    var_r3                              = &data_022bb034;
    do {
        M2C_FIELD(var_r3, s32 *, 0x84) = 2;
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x80) = 0;
        M2C_FIELD(var_r3, s8 *, 0)     = 0;
        var_r3                         = (M2C_UNK *) ((s8 *) var_r3 + 0x88);
    } while (var_r2 < 4);
    M2C_FIELD(&data_022bafa8, s32 *, 8)    = 0;
    M2C_FIELD(&data_022bafa8, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_022bafa8, s32 *, 0x10) = 0;
}
