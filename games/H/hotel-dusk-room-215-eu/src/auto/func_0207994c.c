#include "m2c.h"

M2C_UNK func_020804bc();                         /* extern */
M2C_UNK func_020ddca8(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_0207994c(s32 arg0) {
    func_020ddca8(arg0 + 0x2F8, 6, 0x68, func_020804bc);
    func_020804bc(arg0 + 0x290);
    func_020804bc(arg0 + 0x228);
    func_020804bc(arg0 + 0x1C0);
    func_020804bc(arg0 + 0x158);
    func_020804bc(arg0 + 0xF0);
    func_020804bc(arg0 + 0x88);
    func_020804bc(arg0 + 0x20);
    return arg0;
}
