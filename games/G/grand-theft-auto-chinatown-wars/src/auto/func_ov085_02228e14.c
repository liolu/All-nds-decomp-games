/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov085_02228808();                   /* extern */
M2C_UNK func_ov085_0222889c();                   /* extern */

s32 func_ov085_02228e14(s32 arg0) {
    func_ov085_0222889c(arg0 + 0x100);
    func_ov085_02228808(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
