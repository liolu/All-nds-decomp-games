/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov043_02226818();                   /* extern */
M2C_UNK func_ov043_02226b4c();                   /* extern */

s32 func_ov043_02226fe0(s32 arg0) {
    func_ov043_02226b4c(arg0 + 8);
    func_ov043_02226818(arg0);
    func_02001870(arg0);
    return arg0;
}
