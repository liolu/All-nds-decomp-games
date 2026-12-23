/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cffa8();                                /* extern */
M2C_UNK func_020ee598();                    /* extern */
s32 func_020ee5a0();                             /* extern */
M2C_UNK func_020ee69c();                         /* extern */
M2C_UNK func_020ee8c8();                         /* extern */
M2C_UNK func_0211548c();               /* extern */

void func_020d0e80(s32 arg0) {
    if (func_020ee5a0(arg0 + 4) != 0) {
        func_020ee8c8(arg0 + 4);
        return;
    }
    func_0211548c(0, arg0 + 4, 0x260);
    func_020ee598(arg0 + 4, func_020cffa8());
    func_020ee69c(arg0 + 4);
    func_020ee8c8(arg0 + 4);
}
