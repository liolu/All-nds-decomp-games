#include "m2c.h"

M2C_UNK func_0212f2d8(void *, s32);                 /* extern */
s32 func_0212f334(void *, s32);                     /* extern */
s32 func_0212ff10(s32);                             /* extern */
M2C_UNK func_02130124();                            /* extern */

s32 func_021301b8(void *arg0) {
    func_0212f2d8(arg0, func_0212f334(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0212ff10(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02130124();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
