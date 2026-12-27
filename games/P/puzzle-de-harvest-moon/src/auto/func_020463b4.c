#include "m2c.h"

M2C_UNK func_020454d4();                 /* extern */
s32 func_02045530();                     /* extern */
s32 func_0204610c();                             /* extern */
M2C_UNK func_02046320();                            /* extern */

s32 func_020463b4(void *arg0) {
    func_020454d4(arg0, func_02045530(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0204610c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02046320();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
