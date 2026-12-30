#include "m2c.h"

s32 func_020993f4();
unsigned long func_020993fc();
s32 func_020b787c();
extern M2C_UNK data_02103e94;
extern M2C_UNK data_02113694;
void func_0200cf5c(void) {
    int new_var2;
    M2C_UNK *new_var;
    s32 var_r7;
    s32 temp_r0;
    new_var = &data_02103e94;
    var_r7  = func_020993f4(&data_02113694);
    temp_r0 = var_r7;
    var_r7  = 0;
    if (0 >= temp_r0) {
        return;
    }
    new_var2 = 1;
    do {
        func_020b787c(new_var, func_020993fc(&data_02113694, var_r7));
        var_r7 += new_var2;
    } while (var_r7 < temp_r0);
}
