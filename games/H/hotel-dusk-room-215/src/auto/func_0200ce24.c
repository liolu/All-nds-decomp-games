#include "m2c.h"

s32 func_020978f4();
unsigned long func_020978fc();
s32 func_020b5778();
extern M2C_UNK data_021009b4;
extern M2C_UNK data_0211018c;
void func_0200ce24(void) {
    int new_var2;
    M2C_UNK *new_var;
    s32 var_r7;
    s32 temp_r0;
    new_var = &data_021009b4;
    var_r7  = func_020978f4(&data_0211018c);
    temp_r0 = var_r7;
    var_r7  = 0;
    if (0 >= temp_r0) {
        return;
    }
    new_var2 = 1;
    do {
        func_020b5778(new_var, func_020978fc(&data_0211018c, var_r7));
        var_r7 += new_var2;
    } while (var_r7 < temp_r0);
}
