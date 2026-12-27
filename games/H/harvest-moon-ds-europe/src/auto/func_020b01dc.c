#include "m2c.h"

M2C_UNK func_020bbf14(s32);                         /* extern */
extern void *data_021c0e20;

void func_020b01dc(u32 arg0) {
    u32 var_r5;
    void *temp_r4;

    var_r5  = arg0;
    temp_r4 = data_021c0e20;
    if (var_r5 >= 0x3B9ACA00U) {
        var_r5 = 0x3B9ACA00;
        func_020bbf14(0x792);
    }
    M2C_FIELD(temp_r4, u32 *, 0x10) = var_r5;
}
