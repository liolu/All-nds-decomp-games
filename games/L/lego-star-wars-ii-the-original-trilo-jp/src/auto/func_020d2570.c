/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d1690();                 /* extern */
s32 func_020d16ec();                     /* extern */
s32 func_020d22c8();                             /* extern */
M2C_UNK func_020d24dc();                            /* extern */

s32 func_020d2570(void *arg0) {
    func_020d1690(arg0, func_020d16ec(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020d22c8(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020d24dc();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
