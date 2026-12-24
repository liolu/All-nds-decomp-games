/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov000_0221184c();                   /* extern */

s32 func_ov000_022119b0(s32 arg0) {
    func_ov000_0221184c(arg0 + 0x68);
    func_020aa800(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
