/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02017fac();                         /* extern */
M2C_UNK func_020b3d2c();                         /* extern */

s32 func_020b4dc0(s32 arg0) {
    func_02017fac(arg0 + 0x18);
    func_020b3d2c(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
