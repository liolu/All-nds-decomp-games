/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov059_0222800c();                   /* extern */
M2C_UNK func_ov059_0222879c();                   /* extern */

s32 func_ov059_02228e4c(s32 arg0) {
    func_ov059_0222879c(arg0 + 8);
    func_ov059_0222800c(arg0);
    func_02001870(arg0);
    return arg0;
}
