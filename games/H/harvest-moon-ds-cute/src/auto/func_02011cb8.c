#include "m2c.h"

M2C_UNK func_02005848(s32);                         /* extern */
M2C_UNK func_0200584c(s32);                         /* extern */
M2C_UNK func_0200c0f0(s32);                         /* extern */
M2C_UNK func_020b1dec(s32);                         /* extern */

s32 func_02011cb8(s32 arg0) {
    func_02005848(arg0 + 0x1F0C);
    func_0200584c(arg0 + 0x1F00);
    func_0200c0f0(arg0);
    func_020b1dec(arg0);
    return arg0;
}
