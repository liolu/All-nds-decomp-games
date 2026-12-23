/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ddf6c();                         /* extern */
s32 func_020ecce8();                                /* extern */
M2C_UNK func_020eeac0();                         /* extern */

void func_020eeb48(s32 arg0) {
    if (func_020ecce8() == 1) {
        func_020ddf6c(arg0);
        return;
    }
    func_020eeac0(arg0);
}
