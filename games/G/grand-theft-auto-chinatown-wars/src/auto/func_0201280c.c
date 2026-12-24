/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201206c();                 /* extern */

void func_0201280c(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x2B30) != 0) {
            func_0201206c(arg0, M2C_FIELD(var_r5, s32 *, 0x2B34));
            M2C_FIELD(var_r5, s32 *, 0x2B30) = 0;
            M2C_FIELD(var_r5, s8 *, 0x2B3C)  = 0;
            M2C_FIELD(var_r5, s32 *, 0x2B34) = -1;
        }
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 3);
}
