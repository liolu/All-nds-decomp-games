/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02017fac();                         /* extern */

s32 func_0205c5d4(s32 arg0) {
    func_02017fac(arg0 + 0x14);
    func_02004634(arg0);
    return arg0;
}
