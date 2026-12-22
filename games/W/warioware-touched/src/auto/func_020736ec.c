/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02066f5c();                  /* extern */
M2C_UNK func_02073350();                /* extern */
extern M2C_UNK data_0226c09c;

void func_020736ec(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r6;

    var_r6 = func_02066f5c(&data_0226c09c, 0);
    if (var_r6 == 0) {
        return;
    }
    do {
        temp_r4 = func_02066f5c(&data_0226c09c, var_r6);
        func_02073350(var_r6, arg0);
        var_r6 = temp_r4;
    } while (temp_r4 != 0);
}
