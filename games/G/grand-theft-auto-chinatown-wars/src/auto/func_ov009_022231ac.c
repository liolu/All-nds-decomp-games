/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov009_022218ac();                   /* extern */
M2C_UNK func_ov009_02221f1c();                   /* extern */

s32 func_ov009_022231ac(s32 arg0) {
    func_ov009_02221f1c(arg0 + 0x1C);
    func_ov009_022218ac(arg0);
    func_02001870(arg0);
    return arg0;
}
