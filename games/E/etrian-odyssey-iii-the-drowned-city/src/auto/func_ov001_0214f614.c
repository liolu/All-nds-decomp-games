/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204029c();                /* extern */
s32 func_02040dbc();                                /* extern */
M2C_UNK func_02077584();            /* extern */
M2C_UNK func_02077604();            /* extern */

void func_ov001_0214f614(M2C_UNK arg0) {
    if (func_0204029c(0, arg0) == 0) {
        return;
    }
    if (func_02040dbc() != 0) {
        func_02077584(arg0, 1);
    }
    func_02077604(arg0, 1);
}
