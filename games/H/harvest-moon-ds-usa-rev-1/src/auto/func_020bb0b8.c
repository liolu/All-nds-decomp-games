#include "m2c.h"

M2C_UNK func_020c6df0(s32);                         /* extern */
extern void *data_021cba20;

void func_020bb0b8(u32 arg0) {
    u32 var_r5;
    void *temp_r4;

    var_r5  = arg0;
    temp_r4 = data_021cba20;
    if (var_r5 >= 0x3B9ACA00U) {
        var_r5 = 0x3B9ACA00;
        func_020c6df0(0x792);
    }
    M2C_FIELD(temp_r4, u32 *, 0x10) = var_r5;
}
