/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov017_02225c78();                   /* extern */
M2C_UNK func_ov017_02225e04();                   /* extern */
M2C_UNK func_ov017_022262a8();                   /* extern */

s32 func_ov017_02226970(s32 arg0) {
    func_ov017_02225c78(arg0 + 0x570);
    func_ov017_02225e04(arg0 + 0x370);
    func_ov017_022262a8(arg0 + 0x24);
    func_020b01b8(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
