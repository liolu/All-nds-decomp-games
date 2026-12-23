/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02079a24();          /* extern */
s32 func_020887c4();                        /* extern */

void func_0200e6fc(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    var_r1  = 0x1000;
    if (temp_r0 < 0x14) {
        var_r1 = func_020887c4((temp_r0 - 0xF) << 0xC, 0x333);
        if (var_r1 > 0x1000) {
            var_r1 = 0x1000;
        } else if (var_r1 < 0) {
            var_r1 = 0;
        }
    }
    func_02079a24(M2C_FIELD(arg0, s32 *, 0x10), var_r1, var_r1, 0);
}
