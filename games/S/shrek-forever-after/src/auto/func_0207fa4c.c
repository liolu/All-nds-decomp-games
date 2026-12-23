/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffae40();                         /* extern */
M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02079618();                         /* extern */

s32 func_0207fa4c(s32 arg0) {
    func_01ffae40(arg0 + 0x38);
    func_02079618(arg0);
    func_0200871c(arg0);
    return arg0;
}
