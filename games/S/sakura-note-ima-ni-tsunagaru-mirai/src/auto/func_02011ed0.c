#include "m2c.h"

M2C_UNK func_02010ff0();                 /* extern */
s32 func_0201104c();                     /* extern */
s32 func_02011c28();                             /* extern */
M2C_UNK func_02011e3c();                            /* extern */

s32 func_02011ed0(void *arg0) {
    func_02010ff0(arg0, func_0201104c(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02011c28(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02011e3c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
