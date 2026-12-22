/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02067778(); /* extern */
M2C_UNK func_02067c98();                            /* extern */
extern M2C_UNK func_02067c90;

s32 func_0206773c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02067778(arg0, arg1, &func_02067c90, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02067c98();
    return sp0;
}
