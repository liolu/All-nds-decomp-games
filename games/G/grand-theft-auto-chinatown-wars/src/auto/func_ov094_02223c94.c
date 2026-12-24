/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov094_02223918();           /* extern */
M2C_UNK func_ov094_02223cc4();                      /* extern */

void func_ov094_02223c94(void *arg0) {
    s32 var_r4;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x3A4) < 2) && ((s32) M2C_FIELD(arg0, s32 *, 0x3A8) < 5)) {
        var_r4 = 0;
        do {
            func_ov094_02223918(arg0 + 0x3BC, var_r4);
            func_ov094_02223cc4();
            var_r4 += 1;
        } while (var_r4 < 5);
    }
}
