/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_ov001_02214c44();                        /* extern */

void func_ov001_02214c60(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r4;
    void *temp_r0;
    void *var_r2;

    var_r4  = arg1;
    temp_r0 = func_ov001_02214c44();
    var_r1  = 0;
    if (arg0 > 0) {
        var_r2 = temp_r0;
        do {
            var_r1 += 1;
            M2C_FIELD(var_r2, s32 *, 4) = var_r4;
            var_r4 += arg2;
            var_r2 += 4;
        } while (var_r1 < arg0);
    }
    M2C_FIELD(temp_r0, s8 *, 3) = (s8) arg0;
}
