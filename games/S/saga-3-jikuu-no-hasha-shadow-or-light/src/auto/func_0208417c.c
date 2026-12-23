/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02081ed0();                            /* extern */
M2C_UNK func_020864ec();                /* extern */

void func_0208417c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0x2A51) {
        func_02081ed0();
        return;
    }
    func_020864ec(arg0, arg2);
}
