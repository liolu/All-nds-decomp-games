#include "m2c.h"

s32 func_02099358();
unsigned long func_02099360();
s32 func_020b702c();
extern M2C_UNK data_02100df8;
extern M2C_UNK data_021105f8;
void func_0200cd98(void) {
    int new_var2;
    M2C_UNK *new_var;
    s32 var_r7;
    s32 temp_r0;
    new_var = &data_02100df8;
    var_r7  = func_02099358(&data_021105f8);
    temp_r0 = var_r7;
    var_r7  = 0;
    if (0 >= temp_r0) {
        return;
    }
    new_var2 = 1;
    do {
        func_020b702c(new_var, func_02099360(&data_021105f8, var_r7));
        var_r7 += new_var2;
    } while (var_r7 < temp_r0);
}
