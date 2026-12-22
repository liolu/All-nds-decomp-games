/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cf4bc();                    /* extern */
M2C_UNK func_020cf61c();                    /* extern */

s32 func_0205d924(s32 arg0, s32 arg1, s32 arg2) {
    if (!(arg0 & 3) && !(arg1 & 3) && !(arg2 & 3)) {
        func_020cf4bc(arg1, arg0);
    } else {
        func_020cf61c(arg1, arg0);
    }
    return arg0;
}
