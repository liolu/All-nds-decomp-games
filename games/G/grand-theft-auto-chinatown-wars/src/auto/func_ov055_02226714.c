/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov055_02225e60();           /* extern */
M2C_UNK func_ov055_02226744();                      /* extern */

void func_ov055_02226714(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1AC) > 0) {
        do {
            func_ov055_02225e60(arg0 + 0x1C, var_r4);
            func_ov055_02226744();
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1AC));
    }
}
