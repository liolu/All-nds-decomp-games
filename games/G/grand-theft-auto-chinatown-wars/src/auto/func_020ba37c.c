/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6678();                          /* extern */

void func_020ba37c(void *arg0) {
    s32 var_r4;
    void *var_r5;
    void *var_r6;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xAC) > 0) {
        var_r5 = arg0 + 0x1C;
        var_r6 = arg0;
        do {
            M2C_FIELD(var_r6, s32 *, 0x94) = func_020b6678(var_r5);
            var_r4 += 1;
            var_r5 += 0x14;
            var_r6 += 4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xAC));
    }
}
