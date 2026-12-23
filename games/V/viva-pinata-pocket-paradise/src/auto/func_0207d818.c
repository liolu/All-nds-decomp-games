/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207da20();                      /* extern */

void func_0207d818(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x84) > 0) {
        var_r5 = arg0 + 4;
        do {
            func_0207da20(var_r5);
            var_r4 += 1;
            var_r5 += 8;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x84));
    }
}
