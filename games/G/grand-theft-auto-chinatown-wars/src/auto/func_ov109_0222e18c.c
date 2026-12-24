/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov109_0222cb54();                   /* extern */
M2C_UNK func_ov109_0222d620();                   /* extern */

s32 func_ov109_0222e18c(s32 arg0) {
    func_ov109_0222d620(arg0 + 8);
    func_ov109_0222cb54(arg0);
    func_02001870(arg0);
    return arg0;
}
