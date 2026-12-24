/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov100_02227ae4();                   /* extern */
M2C_UNK func_ov100_0222817c();                   /* extern */

s32 func_ov100_022286d4(s32 arg0) {
    func_ov100_0222817c(arg0 + 8);
    func_ov100_02227ae4(arg0);
    func_02001870(arg0);
    return arg0;
}
