/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c42c();                         /* extern */
M2C_UNK func_0205c4d0();                         /* extern */
s32 func_02060d00();                                /* extern */

s32 func_0205dc54(void) {
    func_0205c42c(8);
    if (func_02060d00() != 0) {
        func_0205c4d0(3);
        return 0x11;
    }
    return 0xE;
}
