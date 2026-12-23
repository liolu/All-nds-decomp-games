/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020311ac();                            /* extern */

s32 func_02039be4(s32 arg0) {
    func_020311ac();
    func_02004634(arg0);
    return arg0;
}
