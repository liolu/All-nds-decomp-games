/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02040414();                         /* extern */
M2C_UNK func_020e2f5c();                         /* extern */

s32 func_020e23c8(s32 arg0) {
    func_020e2f5c(arg0 + 8);
    func_02040414(arg0 + 4);
    return arg0;
}
