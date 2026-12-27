#include "m2c.h"

M2C_UNK func_02005848(s32);                         /* extern */
M2C_UNK func_0200584c(s32);                         /* extern */

s32 func_020101a0(s32 arg0) {
    func_02005848(arg0 + 0xC);
    func_0200584c(arg0);
    return arg0;
}
