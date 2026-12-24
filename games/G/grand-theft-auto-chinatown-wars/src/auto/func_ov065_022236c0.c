/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 *func_ov065_02222ed4();               /* extern */

void func_ov065_022236c0(void *arg0) {
    s32 var_r4;
    s8 *temp_r0;

    var_r4                        = 0;
    M2C_FIELD(arg0, s32 *, 0x888) = 0;
    M2C_FIELD(arg0, s32 *, 0x884) = 0;
    do {
        *func_ov065_02222ed4(arg0 + 0x454, var_r4) = 0;
        temp_r0                                    = func_ov065_02222ed4(arg0 + 0x460, var_r4);
        var_r4 += 1;
        *temp_r0 = 0;
    } while (var_r4 < 0xC);
}
