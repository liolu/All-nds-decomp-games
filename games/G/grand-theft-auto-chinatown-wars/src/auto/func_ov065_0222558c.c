/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov065_02224b88();                   /* extern */
M2C_UNK func_ov065_022251a8();                   /* extern */

s32 func_ov065_0222558c(s32 arg0) {
    func_ov065_022251a8(arg0 + 8);
    func_ov065_02224b88(arg0);
    func_02001870(arg0);
    return arg0;
}
