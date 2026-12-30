#include "m2c.h"

void func_0207ea30();
void func_02004f18();
s32 func_0207ef78(s32 arg0, s32 arg1) {
    M2C_UNK *var_r4;
    M2C_UNK *temp_r5;

    var_r4 = *((M2C_UNK ***) ((s8 *) arg0 + 4))[arg1];
    if (var_r4 != 0) {
        do {
            temp_r5 = *var_r4;
            func_0207ea30((s8 *) var_r4 + 8);
            func_02004f18(var_r4);
            var_r4 = temp_r5;
        } while (temp_r5 != 0);
    }
    *((s32 **) ((s8 *) arg0 + 4))[arg1] = 0;
    return 1;
}
