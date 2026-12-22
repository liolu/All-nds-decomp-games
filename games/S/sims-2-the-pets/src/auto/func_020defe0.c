/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020de71c();                            /* extern */
M2C_UNK func_020dea1c();                /* extern */
s32 func_020df15c();                                /* extern */

void func_020defe0(M2C_UNK arg0) {
    s32 temp_r0;

    func_020de71c();
    temp_r0 = func_020df15c();
    if (temp_r0 == 0) {
        return;
    }
    func_020dea1c(temp_r0, arg0);
}
