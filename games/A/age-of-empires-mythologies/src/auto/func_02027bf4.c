/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02025590();                         /* extern */
M2C_UNK func_0206752c();                         /* extern */

s32 func_02027bf4(s32 arg0) {
    func_02025590(arg0 + 0x30);
    func_0206752c(arg0 + 0x18);
    func_02004634(arg0);
    return arg0;
}
