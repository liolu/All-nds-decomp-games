/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_0202d000(void *arg0) {
    func_02076048(M2C_FIELD(arg0, s16 *, 0x60), 0, 0);
    if (func_01ffba00() != 0) {
        return 1;
    }
    return 0;
}
