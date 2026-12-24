#include "m2c.h"

M2C_UNK func_020404f0();                        /* extern */
extern s8 data_0210c098;

void func_0204055c(void) {
    s32 var_r4;
    s8 *var_r5;

    var_r5 = &data_0210c098;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_020404f0(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x48;
    } while (var_r4 < 4);
}
