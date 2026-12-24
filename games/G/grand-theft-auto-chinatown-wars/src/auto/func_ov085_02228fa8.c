/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov085_02227f70();                   /* extern */
M2C_UNK func_ov085_022289a8();                   /* extern */

s32 func_ov085_02228fa8(s32 arg0) {
    func_ov085_022289a8(arg0 + 8);
    func_ov085_02227f70(arg0);
    func_02001870(arg0);
    return arg0;
}
