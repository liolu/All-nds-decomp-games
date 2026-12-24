/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov040_02221bc8();                   /* extern */
M2C_UNK func_ov040_02221cd4();                   /* extern */

s32 func_ov040_02221dfc(s32 arg0) {
    func_ov040_02221cd4(arg0 + 8);
    func_ov040_02221bc8(arg0);
    func_02001870(arg0);
    return arg0;
}
