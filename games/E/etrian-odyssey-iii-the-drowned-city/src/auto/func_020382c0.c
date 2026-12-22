/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02037060();                     /* extern */
M2C_UNK func_020370e0();                            /* extern */
s32 func_020382f4();                                /* extern */
M2C_UNK func_02038c04();                            /* extern */

void func_020382c0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020370e0();
        func_02038c04();
        return;
    }
    if (func_020382f4() != 0) {
        return;
    }
    func_02037060(9);
}
