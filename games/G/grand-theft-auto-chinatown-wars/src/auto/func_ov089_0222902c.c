/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov089_02227cd8();                   /* extern */
M2C_UNK func_ov089_0222869c();                   /* extern */

s32 func_ov089_0222902c(s32 arg0) {
    func_ov089_0222869c(arg0 + 8);
    func_ov089_02227cd8(arg0);
    func_02001870(arg0);
    return arg0;
}
