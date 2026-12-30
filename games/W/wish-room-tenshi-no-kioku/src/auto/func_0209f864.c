#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_0208f938();                         /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_0207f0f8;
extern M2C_UNK func_0209f860;

s32 func_0209f864(s32 arg0) {
    func_01ff987c(arg0 + 0x35BC);
    func_01ff987c(arg0 + 0x34AC);
    func_0208f938(arg0 + 0x33C0);
    func_01ff987c(arg0 + 0x32B0);
    func_020dbdec(arg0 + 0x2B0, 0x400, 0xC, &func_0209f860);
    func_020dbdec(arg0, 6, 0x68, &func_0207f0f8);
    return arg0;
}
