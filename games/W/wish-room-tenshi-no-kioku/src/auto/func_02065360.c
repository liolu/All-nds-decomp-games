#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0209a4e8();                         /* extern */

s32 func_02065360(s32 arg0) {
    func_0209a4e8(arg0 + 0x3C);
    func_0209a4e8(arg0 + 4);
    func_02004f18(arg0);
    return arg0;
}
