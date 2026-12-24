/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov077_022262d0();                   /* extern */
M2C_UNK func_ov077_0222630c();                   /* extern */

s32 func_ov077_02226878(s32 arg0) {
    func_02002a58(arg0 + 0xD8);
    func_ov077_0222630c(arg0 + 0x6C);
    func_ov077_022262d0(arg0 + 0x24);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
