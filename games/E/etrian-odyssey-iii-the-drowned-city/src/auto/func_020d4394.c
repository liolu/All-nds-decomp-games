/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020d3754();                            /* extern */
M2C_UNK func_020d4228();                            /* extern */
M2C_UNK func_020d4298();                     /* extern */

void func_020d4394(M2C_UNK arg0, s32 arg1) {
    func_020d3754();
    if (arg1 == 1) {
        func_020d4228();
        return;
    }
    func_020d4298(arg0);
}
