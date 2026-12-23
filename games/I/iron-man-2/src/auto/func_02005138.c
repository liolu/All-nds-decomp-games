/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c9c();                            /* extern */
M2C_UNK func_02005174();           /* extern */
M2C_UNK func_020051cc();                            /* extern */

void func_02005138(void *arg0) {
    M2C_UNK sp0;
    s32 *var_r0;
    s32 var_r0_2;

    func_020051cc();
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        var_r0 = arg0 + 8;
    } else {
        var_r0 = NULL;
    }
    if (var_r0 == NULL) {
        func_02005174(&sp0, arg0 + 4);
        return;
    }
    var_r0_2 = *var_r0;
    if (var_r0_2 != 0) {
        var_r0_2 -= 4;
    }
    if (var_r0_2 != 0) {
        func_02004c9c();
    }
}
