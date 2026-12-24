/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov091_02226158();                   /* extern */
M2C_UNK func_ov091_02226598();                   /* extern */

s32 func_ov091_02226d4c(s32 arg0) {
    func_ov091_02226598(arg0 + 8);
    func_ov091_02226158(arg0);
    func_02001870(arg0);
    return arg0;
}
