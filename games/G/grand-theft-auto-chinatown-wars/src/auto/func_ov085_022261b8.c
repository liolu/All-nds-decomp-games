/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov085_022261ec();                      /* extern */
M2C_UNK func_ov085_02226260();           /* extern */

void func_ov085_022261b8(void *arg0) {
    s32 var_r4;

    func_020af454();
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3F0) > 0) {
        do {
            func_ov085_02226260(arg0 + 0x1C, var_r4);
            func_ov085_022261ec();
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x3F0));
    }
}
