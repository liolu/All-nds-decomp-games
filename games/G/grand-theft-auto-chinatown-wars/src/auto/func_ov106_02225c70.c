/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov106_0222540c();                   /* extern */
M2C_UNK func_ov106_02225780();                   /* extern */

s32 func_ov106_02225c70(s32 arg0) {
    func_ov106_02225780(arg0 + 8);
    func_ov106_0222540c(arg0);
    func_02001870(arg0);
    return arg0;
}
