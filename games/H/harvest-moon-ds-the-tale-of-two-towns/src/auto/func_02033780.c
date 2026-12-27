/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020336c8();                            /* extern */
M2C_UNK func_020336dc();                     /* extern */

void func_02033780(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_020336c8();
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_020336dc(arg0);
}
