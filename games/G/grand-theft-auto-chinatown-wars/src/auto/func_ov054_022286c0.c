/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov054_02227e2c();                   /* extern */
M2C_UNK func_ov054_022282d8();                   /* extern */

s32 func_ov054_022286c0(s32 arg0) {
    func_ov054_022282d8(arg0 + 8);
    func_ov054_02227e2c(arg0);
    func_02001870(arg0);
    return arg0;
}
