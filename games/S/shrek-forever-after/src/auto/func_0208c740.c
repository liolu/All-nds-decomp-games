/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020061c4();                         /* extern */
M2C_UNK func_020e007c();                            /* extern */
s32 func_020ebaa0();                                /* extern */

s32 func_0208c740(s32 arg0) {
    if (func_020ebaa0() != 0) {
        func_020e007c();
    }
    func_020061c4(arg0 + 0xC);
    func_020061c4(arg0);
    return arg0;
}
