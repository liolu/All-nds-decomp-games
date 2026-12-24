/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov094_02223274();                /* extern */

void func_ov094_022238dc(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > 0) {
        var_r5 = arg0 + 0x1C;
        do {
            func_ov094_02223274(var_r5);
            var_r4 += 1;
            var_r5 += 0x38;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x2C8));
    }
}
