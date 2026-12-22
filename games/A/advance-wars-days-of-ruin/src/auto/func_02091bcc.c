#include "m2c.h"

M2C_UNK func_02091c88();                    /* extern */

void func_02091bcc(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02091c88(var_r5, 0);
        var_r5 += 1;
    } while (var_r5 < 0x5E);
}
