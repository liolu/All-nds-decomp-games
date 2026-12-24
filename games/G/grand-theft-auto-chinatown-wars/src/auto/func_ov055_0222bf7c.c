/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov055_0222b3f4();                   /* extern */
M2C_UNK func_ov055_0222bb9c();                   /* extern */

s32 func_ov055_0222bf7c(s32 arg0) {
    func_ov055_0222bb9c(arg0 + 8);
    func_ov055_0222b3f4(arg0);
    func_02001870(arg0);
    return arg0;
}
