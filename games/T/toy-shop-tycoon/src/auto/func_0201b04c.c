#include "m2c.h"

M2C_UNK func_0201af60();        /* extern */
M2C_UNK func_020271bc();                         /* extern */

void func_0201b04c(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        func_0201af60(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    func_020271bc(arg0 - arg2);
}
