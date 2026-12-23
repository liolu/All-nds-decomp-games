/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020a6a1c();                         /* extern */
M2C_UNK func_020a6a8c();                         /* extern */
M2C_UNK func_020a6af8();                         /* extern */

s32 func_020a65dc(s32 arg0) {
    func_020a6a8c(arg0 + 0xA);
    func_020a6a1c(arg0 + 9);
    func_020a6af8(arg0 + 8);
    func_02004634(arg0);
    return arg0;
}
