#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_02089344();                         /* extern */
M2C_UNK func_0209bcf8();                         /* extern */
M2C_UNK func_0209f5bc();                         /* extern */

s32 func_0202fd28(s32 arg0) {
    func_01ff987c(arg0 + 0x214);
    func_0209bcf8(arg0 + 0x1B8);
    func_0209f5bc(arg0 + 0x164);
    func_02089344(arg0 + 8);
    func_02004f18(arg0);
    return arg0;
}
