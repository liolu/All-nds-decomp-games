/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov087_02229d20();                   /* extern */
M2C_UNK func_ov087_0222a820();                   /* extern */

s32 func_ov087_0222adf0(s32 arg0) {
    func_ov087_0222a820(arg0 + 8);
    func_ov087_02229d20(arg0);
    func_02001870(arg0);
    return arg0;
}
