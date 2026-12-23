/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02037060();                     /* extern */
M2C_UNK func_020370e0();                            /* extern */

void func_02037784(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020370e0();
        return;
    }
    func_02037060(1);
}
