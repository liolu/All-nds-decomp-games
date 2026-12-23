/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020a6a8c();                         /* extern */

s32 func_020a6764(s32 arg0) {
    func_020a6a8c(arg0 + 8);
    func_02004634(arg0);
    return arg0;
}
