/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov066_022266f0();                   /* extern */
M2C_UNK func_ov066_02226c0c();                   /* extern */

s32 func_ov066_0222710c(s32 arg0) {
    func_ov066_02226c0c(arg0 + 8);
    func_ov066_022266f0(arg0);
    func_02001870(arg0);
    return arg0;
}
