/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0204885c();                            /* extern */

s32 func_02005290(s32 arg0) {
    func_0204885c();
    func_02008784(arg0);
    return arg0;
}
