#include "m2c.h"

M2C_UNK func_02008e0c(s32);                         /* extern */
M2C_UNK func_0200584c(s32);                         /* extern */

s32 func_0200b7fc(s32 arg0) {
    func_02008e0c(arg0 + 0xC);
    func_0200584c(arg0);
    return arg0;
}
