/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov105_02226bec();           /* extern */
M2C_UNK func_ov105_02226d14();                      /* extern */
M2C_UNK func_ov105_02226d80();                /* extern */

void func_ov105_02226ce8(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        do {
            func_ov105_02226bec(arg0 + 0x24, var_r4);
            func_ov105_02226d14();
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_ov105_02226d80(arg0);
}
