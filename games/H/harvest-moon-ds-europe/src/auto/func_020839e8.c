#include "m2c.h"

M2C_UNK func_02003f7c(s32);                         /* extern */
M2C_UNK func_02085714(s32);                         /* extern */
M2C_UNK func_020bf288(s32);                         /* extern */

s32 func_020839e8(s32 arg0) {
    func_02085714(arg0 + 0xC);
    func_02003f7c(arg0);
    func_020bf288(arg0);
    return arg0;
}
