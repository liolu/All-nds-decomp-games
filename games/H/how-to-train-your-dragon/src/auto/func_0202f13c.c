/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086ac();               /* extern */

s32 func_0202f13c(s32 arg0, s32 arg1) {
    func_020086ac(arg1, arg0 + 0x24, 0x40);
    func_020086ac(arg1 + 0x40, arg0 + 0x22, 2);
    func_020086ac(arg1 + 0x42, arg0 + 0x64, 1);
    func_020086ac(arg1 + 0x43, arg0 + 0x21, 1);
    func_020086ac(arg1 + 0x44, arg0 + 0x20, 1);
    return 0x45;
}
