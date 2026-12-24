/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov062_02227240();                   /* extern */
M2C_UNK func_ov062_02227ddc();                   /* extern */

s32 func_ov062_02228644(s32 arg0) {
    func_ov062_02227ddc(arg0 + 8);
    func_ov062_02227240(arg0);
    func_02001870(arg0);
    return arg0;
}
