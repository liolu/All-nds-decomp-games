/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov024_02224d4c();                   /* extern */
M2C_UNK func_ov024_022251d8();                   /* extern */

s32 func_ov024_02226220(s32 arg0) {
    func_ov024_022251d8(arg0 + 8);
    func_ov024_02224d4c(arg0);
    func_02001870(arg0);
    return arg0;
}
