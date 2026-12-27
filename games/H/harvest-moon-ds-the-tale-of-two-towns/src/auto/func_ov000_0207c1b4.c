/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d258();               /* extern */
M2C_UNK func_ov000_02080728();                      /* extern */
s32 func_ov000_02086f38();                   /* extern */

void func_ov000_0207c1b4(void) {
    if (func_ov000_02086f38(2) == 0) {
        return;
    }
    func_ov000_02080728();
    func_ov000_0206d258(0);
}
