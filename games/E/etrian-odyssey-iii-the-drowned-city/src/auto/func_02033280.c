/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005324();                            /* extern */
M2C_UNK func_02033240();                            /* extern */
M2C_UNK func_020332bc();                            /* extern */
s32 func_020332c8();                                /* extern */

void func_02033280(void) {
    if (func_020332c8() != 0) {
        func_020332bc();
        func_02033240();
        return;
    }
    func_02005324();
}
