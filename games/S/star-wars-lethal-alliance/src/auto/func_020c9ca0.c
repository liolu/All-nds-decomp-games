#include "m2c.h"

M2C_UNK func_02002a20();                         /* extern */
M2C_UNK func_0201b108();                         /* extern */
M2C_UNK func_020c464c();                         /* extern */

s32 func_020c9ca0(s32 arg0) {
    func_020c464c(arg0 + 0x58);
    func_02002a20(arg0 + 0x3C);
    func_0201b108(arg0 + 0x28);
    func_0201b108(arg0 + 0x14);
    return arg0;
}
