/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov093_02228334();                   /* extern */
M2C_UNK func_ov093_02228f04();                   /* extern */

s32 func_ov093_02229610(s32 arg0) {
    func_ov093_02228f04(arg0 + 8);
    func_ov093_02228334(arg0);
    func_02001870(arg0);
    return arg0;
}
