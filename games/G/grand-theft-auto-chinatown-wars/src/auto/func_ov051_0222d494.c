/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov051_0222b918();                   /* extern */
M2C_UNK func_ov051_0222c5a0();                   /* extern */

s32 func_ov051_0222d494(s32 arg0) {
    func_ov051_0222c5a0(arg0 + 8);
    func_ov051_0222b918(arg0);
    func_02001870(arg0);
    return arg0;
}
