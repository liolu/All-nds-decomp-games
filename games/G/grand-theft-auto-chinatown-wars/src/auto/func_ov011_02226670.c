/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov011_022254dc();                   /* extern */
M2C_UNK func_ov011_0222574c();                   /* extern */

s32 func_ov011_02226670(s32 arg0) {
    func_ov011_0222574c(arg0 + 8);
    func_ov011_022254dc(arg0);
    func_02001870(arg0);
    return arg0;
}
