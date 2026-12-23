/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_02005e34();                         /* extern */
M2C_UNK func_02005ee4();                         /* extern */

s32 func_020984e4(s32 arg0) {
    func_02005e34(arg0 + 0x40);
    func_02005ee4(arg0);
    func_020013ac(arg0);
    return arg0;
}
