/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200285c();                      /* extern */

void func_02044da4(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5                          = arg0;
    var_r4                          = 0;
    M2C_FIELD(var_r5, s32 *, 0x104) = 0;
    do {
        func_0200285c(var_r5);
        var_r4 += 1;
        var_r5 += 0x14;
    } while (var_r4 < 0xD);
}
