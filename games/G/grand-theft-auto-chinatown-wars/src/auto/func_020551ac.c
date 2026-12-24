/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_0205515c();                            /* extern */

s32 func_020551ac(s32 arg0) {
    func_0205515c();
    func_02001870(arg0);
    return arg0;
}
