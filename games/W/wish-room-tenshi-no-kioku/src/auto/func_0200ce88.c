#include "m2c.h"

s32 func_020978fc();
unsigned long func_02097904();
s32 func_020b5acc();
extern M2C_UNK data_02100eb4;
extern M2C_UNK data_0211020c;
void func_0200ce88(void) {
    int new_var2;
    M2C_UNK *new_var;
    s32 var_r7;
    s32 temp_r0;
    new_var = &data_02100eb4;
    var_r7  = func_020978fc(&data_0211020c);
    temp_r0 = var_r7;
    var_r7  = 0;
    if (0 >= temp_r0) {
        return;
    }
    new_var2 = 1;
    do {
        func_020b5acc(new_var, func_02097904(&data_0211020c, var_r7));
        var_r7 += new_var2;
    } while (var_r7 < temp_r0);
}
