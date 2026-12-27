#include "m2c.h"

M2C_UNK func_02027748();        /* extern */
M2C_UNK func_0202918c();                         /* extern */

void func_02027834(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        func_02027748(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    func_0202918c(arg0 - arg2);
}
