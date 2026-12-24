/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov039_02224dc8();           /* extern */
M2C_UNK func_ov039_022252ac();                      /* extern */

void func_ov039_02225284(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        do {
            func_ov039_02224dc8(arg0 + 0x20, var_r4);
            func_ov039_022252ac();
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
}
