#include "m2c.h"

M2C_UNK func_02059958(s32);                         /* extern */
M2C_UNK func_02089280(s32, M2C_UNK);                /* extern */

void func_02088a90(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r0;

    func_02059958(arg0 - 0x30);
    if (arg1 == 0) {
        return;
    }
    if (arg0 == NULL) {
        var_r0 = 0xFFFF;
    } else {
        var_r0 = M2C_FIELD(arg0, s32 *, -4);
    }
    func_02089280(var_r0, arg2);
}
