#include "m2c.h"

M2C_UNK func_02008bc8(s32);                         /* extern */
M2C_UNK func_0200538c(s32);                         /* extern */

s32 func_0200c92c(s32 arg0) {
    func_02008bc8(arg0 + 0xC);
    func_0200538c(arg0);
    return arg0;
}
