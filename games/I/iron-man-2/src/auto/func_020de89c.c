/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02040414();                         /* extern */

s32 func_020de89c(s32 arg0) {
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
