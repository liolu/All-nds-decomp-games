#include "m2c.h"

u32 func_020d085c();                         /* extern */
M2C_UNK func_020d0878();            /* extern */

s32 func_020590ac(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_020d085c(arg2) > 0x20U) {
        return 0;
    }
    func_020d0878(arg1, arg2);
    return 1;
}
