/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008160();                         /* extern */
M2C_UNK func_02028b10();                         /* extern */

s32 func_0202a93c(s32 arg0) {
    func_02008160(arg0 + 0xF8);
    func_02028b10(arg0);
    return arg0;
}
