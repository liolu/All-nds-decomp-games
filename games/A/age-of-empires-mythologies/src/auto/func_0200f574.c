/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02010b7c();                            /* extern */

s32 func_0200f574(s32 arg0) {
    func_02010b7c();
    func_02004634(arg0);
    return arg0;
}
