#include "m2c.h"

M2C_UNK func_02008614();        /* extern */

void __cxa_vec_delete2(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, M2C_UNK (*arg4)(s32)) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        func_02008614(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    arg4(arg0 - arg2);
}
