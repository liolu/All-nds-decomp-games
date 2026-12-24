/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov010_0222376c();                   /* extern */
M2C_UNK func_ov010_02223950();                   /* extern */

s32 func_ov010_022239d8(s32 arg0) {
    func_ov010_02223950(arg0 + 8);
    func_ov010_0222376c(arg0);
    return arg0;
}
