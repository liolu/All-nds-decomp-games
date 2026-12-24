/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov037_0222612c();                   /* extern */
M2C_UNK func_ov037_02226504();                   /* extern */

s32 func_ov037_022265fc(s32 arg0) {
    func_ov037_02226504(arg0 + 8);
    func_ov037_0222612c(arg0);
    func_02001870(arg0);
    return arg0;
}
