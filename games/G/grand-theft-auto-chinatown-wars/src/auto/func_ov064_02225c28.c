/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov064_02225068();                   /* extern */
M2C_UNK func_ov064_0222551c();                   /* extern */

s32 func_ov064_02225c28(s32 arg0) {
    func_ov064_0222551c(arg0 + 8);
    func_ov064_02225068(arg0);
    func_02001870(arg0);
    return arg0;
}
