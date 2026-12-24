/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov048_02226c50();                   /* extern */
M2C_UNK func_ov048_02227044();                   /* extern */

s32 func_ov048_02227510(s32 arg0) {
    func_ov048_02227044(arg0 + 8);
    func_ov048_02226c50(arg0);
    func_02001870(arg0);
    return arg0;
}
