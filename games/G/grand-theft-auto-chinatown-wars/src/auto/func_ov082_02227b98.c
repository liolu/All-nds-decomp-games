/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov082_02226e7c();                   /* extern */
M2C_UNK func_ov082_022273f0();                   /* extern */

s32 func_ov082_02227b98(s32 arg0) {
    func_ov082_022273f0(arg0 + 8);
    func_ov082_02226e7c(arg0);
    func_02001870(arg0);
    return arg0;
}
