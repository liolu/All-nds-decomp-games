/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0206752c();                         /* extern */

s32 func_02039ba8(s32 arg0) {
    func_0206752c(arg0 + 0x10);
    func_02004634(arg0);
    return arg0;
}
