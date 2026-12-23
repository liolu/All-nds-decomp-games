/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020066c4();                         /* extern */
M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020bfb3c();                         /* extern */

s32 func_02058f00(s32 arg0) {
    func_020066c4(arg0 + 0x30);
    func_020bfb3c(arg0 + 0x3C);
    func_02008784(arg0);
    return arg0;
}
