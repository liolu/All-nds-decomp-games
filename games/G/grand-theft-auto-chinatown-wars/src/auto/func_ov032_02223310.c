/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov032_02222ed4();                   /* extern */
M2C_UNK func_ov032_022230b8();                   /* extern */

s32 func_ov032_02223310(s32 arg0) {
    func_ov032_022230b8(arg0 + 8);
    func_ov032_02222ed4(arg0);
    func_02001870(arg0);
    return arg0;
}
