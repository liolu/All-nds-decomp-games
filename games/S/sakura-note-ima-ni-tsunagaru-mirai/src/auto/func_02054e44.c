#include "m2c.h"

M2C_UNK func_02055028();                      /* extern */
M2C_UNK func_0205600c();                            /* extern */
M2C_UNK func_02056070();                      /* extern */

void func_02054e44(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    func_0205600c();
    func_02056070(arg0);
    func_02055028(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (arg1 != 0) {
        var_r0 = temp_r0 & ~0x200;
    } else {
        var_r0 = temp_r0 | 0x200;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
}
