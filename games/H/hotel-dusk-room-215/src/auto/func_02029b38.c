#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0202f758();                         /* extern */
M2C_UNK func_0202fc5c();                         /* extern */
M2C_UNK func_02090414();                         /* extern */
M2C_UNK func_020b345c();                         /* extern */

s32 func_02029b38(s32 arg0) {
    func_02090414(arg0 + 0x14644);
    func_020b345c(arg0 + 0x14618);
    func_0202f758(arg0 + 0x370);
    func_0202fc5c(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}
