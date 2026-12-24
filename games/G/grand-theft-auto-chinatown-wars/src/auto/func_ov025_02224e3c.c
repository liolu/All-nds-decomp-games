/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov025_02224410();                   /* extern */
M2C_UNK func_ov025_022248d0();                   /* extern */

s32 func_ov025_02224e3c(s32 arg0) {
    func_ov025_022248d0(arg0 + 8);
    func_ov025_02224410(arg0);
    func_02001870(arg0);
    return arg0;
}
