/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c51f8();                     /* extern */
M2C_UNK func_020c5270();                            /* extern */
s32 func_020c5378();                                /* extern */

void func_020c5340(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5270();
        func_020c51f8(9);
        return;
    }
    if (func_020c5378() != 0) {
        return;
    }
    func_020c51f8(9);
}
