/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov063_0222d1d4();                   /* extern */
M2C_UNK func_ov063_0222de78();                   /* extern */

s32 func_ov063_0222e4b0(s32 arg0) {
    func_ov063_0222de78(arg0 + 8);
    func_ov063_0222d1d4(arg0);
    func_02001870(arg0);
    return arg0;
}
