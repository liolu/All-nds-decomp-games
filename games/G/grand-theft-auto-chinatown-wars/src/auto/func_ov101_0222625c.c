/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_ov101_02226294();                      /* extern */
M2C_UNK func_ov101_0222631c();           /* extern */

void func_ov101_0222625c(void *arg0) {
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x1150) = (s32) (M2C_FIELD(arg0, s32 *, 0x1150) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x1150) == 2) {
        func_02016c80(arg0 + 0x1074);
        var_r5 = 6;
        do {
            func_ov101_0222631c(arg0 + 0x1C, var_r5);
            func_ov101_02226294();
            var_r5 += 1;
        } while (var_r5 < 0xA);
    }
}
