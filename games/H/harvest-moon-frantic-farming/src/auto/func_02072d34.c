#include "m2c.h"

M2C_UNK func_02034eac();                      /* extern */
M2C_UNK func_0203903c();                      /* extern */

void func_02072d34(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0x94) > 0) {
        var_r5 = arg0 + 0x54;
        do {
            func_02034eac(var_r5);
            var_r4 += 1;
            var_r5 += 8;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s8 *, 0x94));
    }
    func_0203903c(arg0);
}
