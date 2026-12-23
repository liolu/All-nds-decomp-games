/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020209a0();                         /* extern */

s32 func_02033c7c(s32 arg0) {
    func_020209a0(arg0 + 0x10);
    func_02004634(arg0);
    return arg0;
}
