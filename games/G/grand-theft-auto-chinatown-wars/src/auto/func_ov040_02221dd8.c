/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov040_02221b38();                   /* extern */
M2C_UNK func_ov040_02221c2c();                   /* extern */

s32 func_ov040_02221dd8(s32 arg0) {
    func_ov040_02221b38(arg0 + 0x60);
    func_ov040_02221c2c(arg0 + 0x28);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
