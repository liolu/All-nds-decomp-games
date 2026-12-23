/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207776c();                         /* extern */
M2C_UNK func_02078ed0();                 /* extern */
M2C_UNK func_02078f3c();                    /* extern */

void func_02078e18(s32 arg0, void *arg1) {
    s32 var_r0;

    func_0207776c(arg0 + 0x20);
    if (M2C_FIELD(arg1, s32 *, 8) == 0x598BD9BC) {
        func_02078ed0(arg0, arg1);
    }
    if ((4 & M2C_FIELD(arg1, s32 *, 0x1C)) == 4) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02078f3c(arg0, 0);
    }
}
