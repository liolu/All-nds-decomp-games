#include "m2c.h"

M2C_UNK func_020ae85c(s32);                         /* extern */
extern void *data_021cf9ac;

void func_020a342c(u32 arg0) {
    u32 var_r5;
    void *temp_r4;

    var_r5  = arg0;
    temp_r4 = data_021cf9ac;
    if (var_r5 >= 0x3B9ACA00U) {
        var_r5 = 0x3B9ACA00;
        func_020ae85c(0x795);
    }
    M2C_FIELD(temp_r4, u32 *, 0x10) = var_r5;
}
