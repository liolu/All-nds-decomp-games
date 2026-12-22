/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020122ac();             /* extern */
M2C_UNK func_020139c8();                            /* extern */
s32 func_0201a6a0(); /* extern */
s32 func_0203a32c();                         /* extern */
s32 func_0204ace8();                                /* extern */
extern M2C_UNK data_02078600;

void func_0201291c(void *arg0) {
    M2C_UNK var_r2;
    s32 temp_r4;
    s32 var_r0;

    func_020139c8();
    func_020122ac(arg0, 9);
    temp_r4 = func_0204ace8();
    var_r0  = func_0203a32c(0x54);
    if (var_r0 != 0) {
        if (temp_r4 == 0) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        var_r0 = func_0201a6a0(var_r0, &data_02078600, var_r2, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
}
