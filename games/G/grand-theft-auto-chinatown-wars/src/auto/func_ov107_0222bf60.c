/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov107_0222ab9c();                   /* extern */
M2C_UNK func_ov107_0222b7b4();                   /* extern */

s32 func_ov107_0222bf60(s32 arg0) {
    func_ov107_0222b7b4(arg0 + 8);
    func_ov107_0222ab9c(arg0);
    func_02001870(arg0);
    return arg0;
}
