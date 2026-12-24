/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov000_022132e4();                   /* extern */

s32 func_ov000_02213b5c(s32 arg0) {
    func_ov000_022132e4(arg0 + 0x54);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
