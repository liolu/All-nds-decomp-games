#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0204ba24();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_0204b704;

s32 func_020538d4(s32 arg0) {
    func_020dbb00(arg0 + 0x23C, 2, 0x4A2, &func_0204b704);
    func_0204ba24(arg0 + 0x150);
    func_01ff987c(arg0 + 0x40);
    func_02004f30(arg0);
    return arg0;
}
