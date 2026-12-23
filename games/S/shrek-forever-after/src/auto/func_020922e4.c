/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffae40();                         /* extern */
M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0200fcf4();                         /* extern */

s32 func_020922e4(s32 arg0) {
    func_01ffae40(arg0 + 0x20);
    func_0200fcf4(arg0);
    func_0200871c(arg0);
    return arg0;
}
