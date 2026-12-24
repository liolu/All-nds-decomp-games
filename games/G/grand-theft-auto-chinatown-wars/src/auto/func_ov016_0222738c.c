/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a2818();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b5a88();                         /* extern */

s32 func_ov016_0222738c(s32 arg0) {
    func_020b5a88(arg0 + 0x30);
    func_020b5a88(arg0 + 0x2C);
    func_02002a58(arg0 + 0x24);
    func_020a2818(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
