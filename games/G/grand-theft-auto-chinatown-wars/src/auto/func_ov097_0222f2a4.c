/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov097_0222df34();                   /* extern */
M2C_UNK func_ov097_0222ebe4();                   /* extern */

s32 func_ov097_0222f2a4(s32 arg0) {
    func_ov097_0222ebe4(arg0 + 8);
    func_ov097_0222df34(arg0);
    func_02001870(arg0);
    return arg0;
}
