/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020c0cfc();                            /* extern */

s32 func_020c0d28(s32 arg0) {
    func_020c0cfc();
    func_02008784(arg0);
    return arg0;
}
