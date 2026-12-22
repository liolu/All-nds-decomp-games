#include "m2c.h"

M2C_UNK func_02032648();                      /* extern */
M2C_UNK func_02032c78();                 /* extern */

void func_02032cac(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;

    var_r4                         = 0;
    var_r5                         = arg0;
    M2C_FIELD(arg0, s16 *, 0x16BA) = 0;
    do {
        func_02032648(var_r5);
        var_r4 += 1;
        var_r5 += 0x130;
    } while (var_r4 < 0x13);
    var_r4_2 = 0;
    do {
        func_02032c78(arg0, var_r4_2);
        var_r4_2 += 1;
    } while (var_r4_2 < 0xA);
}
