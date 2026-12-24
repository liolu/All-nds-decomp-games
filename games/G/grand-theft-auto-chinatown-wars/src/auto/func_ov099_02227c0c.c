/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov099_02227074();                   /* extern */
M2C_UNK func_ov099_022277ac();                   /* extern */
M2C_UNK func_ov099_02227878();                   /* extern */

s32 func_ov099_02227c0c(s32 arg0) {
    func_ov099_02227074(arg0 + 0x550);
    func_020aab50(arg0 + 0x548);
    func_ov099_02227878(arg0 + 0x1E8);
    func_020aab50(arg0 + 0x1E0);
    func_ov099_022277ac(arg0 + 0x2C);
    func_020b01b8(arg0 + 0x24);
    func_020b01b8(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
