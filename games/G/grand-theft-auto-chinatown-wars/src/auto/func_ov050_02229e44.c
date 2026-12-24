/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov050_02228a78();                   /* extern */
M2C_UNK func_ov050_0222960c();                   /* extern */

s32 func_ov050_02229e44(s32 arg0) {
    func_ov050_0222960c(arg0 + 8);
    func_ov050_02228a78(arg0);
    func_02001870(arg0);
    return arg0;
}
