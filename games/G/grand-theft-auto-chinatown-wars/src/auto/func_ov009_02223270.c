/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov009_02221794();                   /* extern */
M2C_UNK func_ov009_02221f5c();                   /* extern */

s32 func_ov009_02223270(s32 arg0) {
    func_ov009_02221f5c(arg0 + 8);
    func_ov009_02221794(arg0);
    func_02001870(arg0);
    return arg0;
}
