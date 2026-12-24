/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210b950();                                /* extern */
M2C_UNK func_0210cd64();                         /* extern */
M2C_UNK func_0210ce08();                         /* extern */

s32 func_0210e57c(void) {
    func_0210cd64(8);
    if (func_0210b950() != 0) {
        func_0210ce08(3);
        return 0x11;
    }
    return 0xE;
}
