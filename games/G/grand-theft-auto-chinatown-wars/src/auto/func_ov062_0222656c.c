/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov062_02225590();              /* extern */

void func_ov062_0222656c(s32 arg0) {
    func_ov062_02225590(arg0, 1);
    if (func_020a74d8(arg0 + 0xAEC) != 0) {
        func_020a72ac(arg0 + 0xAEC, 0);
    }
    if (func_020a74d8(arg0 + 0xAE4) != 0) {
        func_020a72ac(arg0 + 0xAE4, 0);
    }
}
