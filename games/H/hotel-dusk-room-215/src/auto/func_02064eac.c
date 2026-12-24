#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0209a4e0();                         /* extern */

s32 func_02064eac(s32 arg0) {
    func_0209a4e0(arg0 + 0x3C);
    func_0209a4e0(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}
