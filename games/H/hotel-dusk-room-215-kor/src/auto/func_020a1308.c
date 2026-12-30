#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02091204();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0207f9c8;
extern M2C_UNK func_020a1304;

s32 func_020a1308(s32 arg0) {
    func_01ff987c(arg0 + 0x35BC);
    func_01ff987c(arg0 + 0x34AC);
    func_02091204(arg0 + 0x33C0);
    func_01ff987c(arg0 + 0x32B0);
    func_020dbf54(arg0 + 0x2B0, 0x400, 0xC, &func_020a1304);
    func_020dbf54(arg0, 6, 0x68, &func_0207f9c8);
    return arg0;
}
