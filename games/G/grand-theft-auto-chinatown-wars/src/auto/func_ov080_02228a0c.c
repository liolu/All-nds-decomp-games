/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov080_022279d0();                   /* extern */
M2C_UNK func_ov080_0222815c();                   /* extern */

s32 func_ov080_02228a0c(s32 arg0) {
    func_ov080_0222815c(arg0 + 8);
    func_ov080_022279d0(arg0);
    func_02001870(arg0);
    return arg0;
}
