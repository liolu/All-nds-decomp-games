/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02027ba4();                            /* extern */
M2C_UNK func_02027bb8();                     /* extern */

void func_02027c5c(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_02027ba4();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02027bb8(arg0);
}
