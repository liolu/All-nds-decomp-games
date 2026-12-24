/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_0200c420();                    /* extern */
s32 _s32_div_f();                        /* extern */

void func_ov132_02235bd0(void *arg0) {
    s32 temp_r6;
    s32 var_r4;
    void *var_r5;

    var_r5  = arg0;
    var_r4  = 0;
    temp_r6 = _s32_div_f(M2C_FIELD(var_r5, s32 *, 0xE94), 0x60);
    do {
        if (var_r4 == temp_r6) {
            func_0200c408(M2C_FIELD(var_r5, s32 *, 0x524), 0x60, 0x2A);
            func_0200c420(M2C_FIELD(var_r5, s32 *, 0x524), 1);
            func_0200c420(M2C_FIELD(var_r5, s32 *, 0x540), 1);
        } else {
            func_0200c420(M2C_FIELD(var_r5, s32 *, 0x524), 0);
            func_0200c420(M2C_FIELD(var_r5, s32 *, 0x540), 0);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 7);
}
