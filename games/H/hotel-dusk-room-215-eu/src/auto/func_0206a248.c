#include "m2c.h"

s32 func_0209c04c();
void func_0200b174();
void func_0200b03c();
s32 func_020095e8();
void func_0209c69c();
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02100d20;

s32 func_0206a248(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0209c04c(arg0 + 8);
    if (temp_r0 == 0) {
        func_0200b174(&data_02100d0c);
        func_0200b03c(&data_02100d0c, 0);
    } else if (temp_r0 == 1) {
        func_0200b174(&data_02100d0c);
        func_0200b03c(&data_02100d0c, 1);
    } else if (temp_r0 == 2) {
        func_0200b174(&data_02100d0c);
        func_0200b03c(&data_02100d0c, 2);
    }
    if (func_020095e8(&data_02100d20, 5) != 0) {
        func_0209c69c(arg0 + 8);
        func_0200b174(&data_02100d0c);
        var_r4 = 2;
    }
    return var_r4;
}
