/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d258();               /* extern */
s32 func_ov000_0207e764();                          /* extern */
s32 func_ov000_02086f38();                   /* extern */

void func_ov000_0207e964(void) {
    if (func_ov000_02086f38(2) != 0) {
        func_ov000_0206d258(0);
        return;
    }
    if (func_ov000_0207e764() == 0) {
        return;
    }
    func_ov000_0206d258(0);
}
