#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0207f0f8();                         /* extern */
M2C_UNK func_020dbdec(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_02078724(s32 arg0) {
    func_020dbdec(arg0 + 0x2F8, 6, 0x68, func_0207f0f8);
    func_0207f0f8(arg0 + 0x290);
    func_0207f0f8(arg0 + 0x228);
    func_0207f0f8(arg0 + 0x1C0);
    func_0207f0f8(arg0 + 0x158);
    func_0207f0f8(arg0 + 0xF0);
    func_0207f0f8(arg0 + 0x88);
    func_0207f0f8(arg0 + 0x20);
    func_02004f18(arg0);
    return arg0;
}
