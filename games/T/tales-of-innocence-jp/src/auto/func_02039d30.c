/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203381c();                        /* extern */
M2C_UNK func_02033838();               /* extern */
M2C_UNK func_02033910();                         /* extern */
M2C_UNK func_0203392c();                    /* extern */
s32 func_0206c3fc();                             /* extern */

void func_02039d30(void *arg0) {
    s32 var_r0;
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        var_r0 = func_0206c3fc(0x18);
        if (var_r0 != 0) {
            var_r0 = func_0203381c(var_r0, var_r4);
        }
        M2C_FIELD(var_r5, s32 *, 0xDC) = var_r0;
        func_02033838(M2C_FIELD(var_r5, s32 *, 0xDC), 0, 0);
        func_0203392c(M2C_FIELD(var_r5, s32 *, 0xDC), 1);
        func_02033910(M2C_FIELD(var_r5, s32 *, 0xDC));
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 6);
}
