#include "m2c.h"

s32 func_020729d0();                       /* extern */
M2C_UNK func_02073720(); /* extern */
s32 func_02073928();                       /* extern */
M2C_UNK *func_02073988();               /* extern */
extern M2C_UNK data_020c6fd0;

void func_020739ec(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *var_r8;
    M2C_UNK *var_r9;

    var_r8 = func_02073988(arg1 + 1, 0x5C);
    if (var_r8 == NULL) {
        return;
    }
    do {
        var_r9 = func_02073988(0, 0x5C);
        if (var_r9 == NULL) {
            var_r9 = &data_020c6fd0;
        }
        if ((func_02073928(var_r8) != 0) && (func_020729d0(var_r8) == 0)) {
            func_02073720(arg0, var_r8, var_r9);
        }
        var_r8 = func_02073988(0, 0x5C);
    } while (var_r8 != NULL);
}
