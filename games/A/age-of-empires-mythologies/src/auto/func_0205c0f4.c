/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0205c2a0();                         /* extern */

s32 func_0205c0f4(s32 arg0) {
    func_0205c2a0(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
