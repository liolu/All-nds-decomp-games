/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov052_0222437c();                   /* extern */
M2C_UNK func_ov052_02224850();                   /* extern */

s32 func_ov052_02224d48(s32 arg0) {
    func_ov052_02224850(arg0 + 8);
    func_ov052_0222437c(arg0);
    func_02001870(arg0);
    return arg0;
}
