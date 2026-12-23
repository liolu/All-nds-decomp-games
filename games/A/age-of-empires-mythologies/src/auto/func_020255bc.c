/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020209a0();                         /* extern */

s32 func_020255bc(s32 arg0) {
    func_020209a0(arg0 + 0xC);
    func_02004634(arg0);
    return arg0;
}
