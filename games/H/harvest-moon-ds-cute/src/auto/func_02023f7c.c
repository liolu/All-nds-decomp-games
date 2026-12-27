#include "m2c.h"

M2C_UNK func_02005848(s32);                         /* extern */
M2C_UNK func_0200584c(s32);                         /* extern */
M2C_UNK func_0201fb1c(s32);                         /* extern */
M2C_UNK func_020b1dec(s32);                         /* extern */

s32 func_02023f7c(s32 arg0) {
    func_02005848(arg0 + 0x2BC0);
    func_0200584c(arg0 + 0x2BB4);
    func_02005848(arg0 + 0x25B0);
    func_0200584c(arg0 + 0x25A4);
    func_0201fb1c(arg0);
    func_020b1dec(arg0);
    return arg0;
}
