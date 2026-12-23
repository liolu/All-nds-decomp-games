/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200f138();                                /* extern */
M2C_UNK func_0200f1a0();                         /* extern */
s32 func_0200f1d4();                        /* extern */
M2C_UNK func_020500d8();                         /* extern */

void func_0200f020(s32 arg0) {
    if (func_0200f1d4(arg0, func_0200f138()) == 0) {
        func_0200f1a0(arg0);
    }
    func_020500d8(arg0);
}
