/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0201e0b4(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_02021b44(void *, M2C_UNK);             /* extern */
M2C_UNK func_020294e8(void *, M2C_UNK);             /* extern */

void func_0201ec5c(void *arg0, M2C_UNK arg1) {
    if (func_0201e0b4(arg0, arg1, 0x11) == 0) {
        return;
    }
    func_02021b44(arg0, 1);
    func_020294e8(arg0, 0x1E);
    M2C_FIELD(arg0, s8 *, 4) = 2;
}
