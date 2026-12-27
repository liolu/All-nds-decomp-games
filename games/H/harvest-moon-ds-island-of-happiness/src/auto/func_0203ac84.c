#include "m2c.h"

M2C_UNK func_0203ab98();        /* extern */
M2C_UNK func_0203c8a4();                         /* extern */

void func_0203ac84(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        func_0203ab98(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    func_0203c8a4(arg0 - arg2);
}
