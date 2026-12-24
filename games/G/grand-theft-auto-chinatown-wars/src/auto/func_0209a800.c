/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209a538();                      /* extern */

void func_0209a800(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x6C) != 0) {
            func_0209a538(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x78;
    } while (var_r4 < 4);
}
