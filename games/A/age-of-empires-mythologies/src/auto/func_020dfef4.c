/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020de6dc();                         /* extern */
M2C_UNK func_020de780();                         /* extern */
s32 func_020e26fc();                                /* extern */

s32 func_020dfef4(void) {
    func_020de6dc(8);
    if (func_020e26fc() != 0) {
        func_020de780(3);
        return 0x11;
    }
    return 0xE;
}
