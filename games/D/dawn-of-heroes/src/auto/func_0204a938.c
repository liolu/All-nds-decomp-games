/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008f2c();                         /* extern */
M2C_UNK func_0204a778();                         /* extern */
M2C_UNK func_0204c3d4();                         /* extern */

s32 func_0204a938(s32 arg0) {
    func_0204c3d4(arg0 + 0x14FC);
    func_02008f2c(arg0 + 0x9C);
    func_0204a778(arg0);
    return arg0;
}
