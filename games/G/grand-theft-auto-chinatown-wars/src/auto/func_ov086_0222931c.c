/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov086_02228bec();                   /* extern */
M2C_UNK func_ov086_02229298();                   /* extern */

s32 func_ov086_0222931c(s32 arg0) {
    func_ov086_02229298(arg0 + 8);
    func_ov086_02228bec(arg0);
    return arg0;
}
