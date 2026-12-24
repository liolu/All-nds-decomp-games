/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_ov110_02223bc8();                   /* extern */

s32 func_ov110_0222403c(s32 arg0) {
    func_02016cf4(arg0 + 0x4C);
    func_02016c68(arg0 + 0x44);
    func_02002a58(arg0 + 0x38);
    func_ov110_02223bc8(arg0);
    func_02001870(arg0);
    return arg0;
}
