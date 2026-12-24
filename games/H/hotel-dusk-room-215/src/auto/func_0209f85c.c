#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_0208f86c();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_0207eca8;
extern M2C_UNK func_0209f858;

s32 func_0209f85c(s32 arg0) {
    func_01ff987c(arg0 + 0x35BC);
    func_01ff987c(arg0 + 0x34AC);
    func_0208f86c(arg0 + 0x33C0);
    func_01ff987c(arg0 + 0x32B0);
    func_020dbb00(arg0 + 0x2B0, 0x400, 0xC, &func_0209f858);
    func_020dbb00(arg0, 6, 0x68, &func_0207eca8);
    return arg0;
}
