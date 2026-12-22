/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */
s32 func_020c538c();                                /* extern */

void func_020c5354(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5284();
        func_020c520c(9);
        return;
    }
    if (func_020c538c() != 0) {
        return;
    }
    func_020c520c(9);
}
