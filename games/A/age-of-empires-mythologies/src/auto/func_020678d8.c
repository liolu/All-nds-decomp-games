/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc838();               /* extern */

void func_020678d8(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        func_020cc838(arg1, M2C_FIELD(var_r5, s32 *, 0x28), 4);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 5);
}
