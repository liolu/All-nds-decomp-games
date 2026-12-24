/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov060_0222767c();                   /* extern */
M2C_UNK func_ov060_022281a4();                   /* extern */

s32 func_ov060_0222820c(s32 arg0) {
    func_ov060_022281a4(arg0 + 8);
    func_ov060_0222767c(arg0);
    return arg0;
}
