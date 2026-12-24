/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov018_02225fd8();                   /* extern */
M2C_UNK func_ov018_0222659c();                   /* extern */

s32 func_ov018_022269f4(s32 arg0) {
    func_ov018_0222659c(arg0 + 8);
    func_ov018_02225fd8(arg0);
    func_02001870(arg0);
    return arg0;
}
