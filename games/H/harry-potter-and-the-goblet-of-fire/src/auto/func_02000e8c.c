/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02000ec8();                            /* extern */
s32 func_0203904c();                             /* extern */

void func_02000e8c(void *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 != 0) {
        if (arg1 != 0) {
            var_r0 = func_0203904c(arg1);
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 0) + arg1);
        return;
    }
    func_02000ec8();
}
