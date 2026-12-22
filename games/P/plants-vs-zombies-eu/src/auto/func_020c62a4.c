/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */

void func_020c62a4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5284();
        return;
    }
    func_020c520c(1);
}
