/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_02038244(void) {
    func_02076048(0x1F92, 0, 0);
    if (func_01ffba00() != 0) {
        return 1;
    }
    return 0;
}
