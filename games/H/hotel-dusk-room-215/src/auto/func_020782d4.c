#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0207eca8();                         /* extern */
M2C_UNK func_020dbb00(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_020782d4(s32 arg0) {
    func_020dbb00(arg0 + 0x2F8, 6, 0x68, func_0207eca8);
    func_0207eca8(arg0 + 0x290);
    func_0207eca8(arg0 + 0x228);
    func_0207eca8(arg0 + 0x1C0);
    func_0207eca8(arg0 + 0x158);
    func_0207eca8(arg0 + 0xF0);
    func_0207eca8(arg0 + 0x88);
    func_0207eca8(arg0 + 0x20);
    func_02004f30(arg0);
    return arg0;
}
