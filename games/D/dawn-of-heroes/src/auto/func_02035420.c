/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_020353f0();                         /* extern */

s32 func_02035420(s32 arg0) {
    func_020353f0(arg0 + 0x30);
    func_020013ac(arg0);
    return arg0;
}
