/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02089608();                            /* extern */
s32 func_020dc688();                          /* extern */

void func_02096048(void *arg0) {
    s32 var_r0;

    func_02089608();
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    if (M2C_FIELD(arg0, s32 *, 0x9C) == 8) {
        if (func_020dc688(arg0) == 1) {
            var_r0 = 0;
        } else {
            var_r0 = 4;
        }
        M2C_FIELD(arg0, s32 *, 0x9C) = var_r0;
    }
}
