/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209d6d4();                      /* extern */

void func_0209d66c(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r5                          = arg0;
    var_r4                          = 0;
    M2C_FIELD(var_r5, s8 *, 0x2A4)  = 0;
    M2C_FIELD(var_r5, s32 *, 0x2A0) = 0;
    do {
        func_0209d6d4(var_r5);
        var_r4 += 1;
        var_r5 += 0x54;
    } while (var_r4 < 8U);
}
