/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov108_0222bf70();                   /* extern */
M2C_UNK func_ov108_0222c7f4();                   /* extern */

s32 func_ov108_0222cf3c(s32 arg0) {
    func_ov108_0222c7f4(arg0 + 8);
    func_ov108_0222bf70(arg0);
    func_02001870(arg0);
    return arg0;
}
