/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov053_0222572c();                   /* extern */
M2C_UNK func_ov053_02225b48();                   /* extern */

s32 func_ov053_022260d8(s32 arg0) {
    func_ov053_02225b48(arg0 + 8);
    func_ov053_0222572c(arg0);
    func_02001870(arg0);
    return arg0;
}
