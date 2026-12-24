/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov071_02224f00();                   /* extern */
M2C_UNK func_ov071_0222555c();                   /* extern */

s32 func_ov071_02225bd4(s32 arg0) {
    func_ov071_0222555c(arg0 + 8);
    func_ov071_02224f00(arg0);
    func_02001870(arg0);
    return arg0;
}
