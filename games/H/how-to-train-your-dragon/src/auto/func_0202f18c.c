/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086ac();               /* extern */

s32 func_0202f18c(s32 arg0, s32 arg1) {
    func_020086ac(arg0 + 0x24, arg1, 0x40);
    func_020086ac(arg0 + 0x22, arg1 + 0x40, 2);
    func_020086ac(arg0 + 0x64, arg1 + 0x42, 1);
    func_020086ac(arg0 + 0x21, arg1 + 0x43, 1);
    func_020086ac(arg0 + 0x20, arg1 + 0x44, 1);
    return 0x45;
}
