/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_021fdbac();           /* extern */
M2C_UNK func_ov000_0220abc4();           /* extern */

void func_ov000_0220ab80(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x620) > 0) {
        var_r5 = arg0 + 0xD4;
        do {
            func_ov000_0220abc4(var_r5, arg1);
            if (M2C_FIELD((arg0 + var_r4), u8 *, 0x614) == 0) {
                func_ov000_021fdbac(var_r5, 0);
            }
            var_r4 += 1;
            var_r5 += 0x70;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x620));
    }
}
