/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov097_022266a4();                /* extern */
M2C_UNK func_ov097_02226768();                /* extern */

void func_ov097_0222672c(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    func_020af454();
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        var_r5 = arg0 + 0x3C;
        do {
            func_ov097_022266a4(var_r5);
            var_r4 += 1;
            var_r5 += 0xA4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
    if (arg1 != 0) {
        func_ov097_02226768(arg0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
}
