#include "m2c.h"

s32 func_020501f4();                             /* extern */
s32 func_02050204();      /* extern */
M2C_UNK func_020574bc();    /* extern */

void func_0205c7e8(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_02050204(M2C_FIELD(arg0, s32 *, 0x4C), &sp4, 0, &sp0);
    if ((temp_r0 == -1) || ((temp_r0 == 1) && (sp0 != 0))) {
        M2C_FIELD(arg0, s32 *, 0x120) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C)  = 5;
        if (temp_r0 != -1) {
            var_r0 = 0;
        } else {
            var_r0 = func_020501f4(M2C_FIELD(arg0, s32 *, 0x4C));
        }
        M2C_FIELD(arg0, s32 *, 0x50) = var_r0;
        return;
    }
    if (temp_r0 != 1) {
        return;
    }
    if (sp4 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 8;
    func_020574bc(arg0, 0, 0);
}
