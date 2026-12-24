/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a2818();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b5a88();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */

s32 func_ov023_02225bfc(s32 arg0) {
    func_020b5a88(arg0 + 0x2A4);
    func_02148bac(arg0 + 0x254, 0x14, 4, func_020b5a88);
    func_020b5a88(arg0 + 0x250);
    func_020a2818(arg0 + 0x24);
    func_020a2818(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
