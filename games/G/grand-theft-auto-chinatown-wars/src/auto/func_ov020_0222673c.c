/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov020_0222583c();                   /* extern */
M2C_UNK func_ov020_02225bd8();                   /* extern */

s32 func_ov020_0222673c(s32 arg0) {
    func_ov020_02225bd8(arg0 + 8);
    func_ov020_0222583c(arg0);
    func_02001870(arg0);
    return arg0;
}
