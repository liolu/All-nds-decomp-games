/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053b1c();                         /* extern */
M2C_UNK func_020563f0();                         /* extern */

s32 func_0205deb0(s32 arg0) {
    func_020563f0(arg0 + 0x90);
    func_02053b1c(arg0);
    return arg0;
}
