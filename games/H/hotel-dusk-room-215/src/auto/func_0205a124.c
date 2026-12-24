#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_0207eca8;

s32 func_0205a124(s32 arg0) {
    func_020dbb00(arg0 + 0x124, 2, 0x68, &func_0207eca8);
    func_01ff987c(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}
