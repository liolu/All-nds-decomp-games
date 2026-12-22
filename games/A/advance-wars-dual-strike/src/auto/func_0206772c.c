/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02067090();                          /* extern */
s32 func_0207e334();                                /* extern */
M2C_UNK func_0207fec4();                 /* extern */

void func_0206772c(u8 *arg0) {
    if (func_0207e334() == 1) {
        func_0207fec4(0x1D, (u8) (*arg0 - 0x3C));
        return;
    }
    func_02067090((u8) (*arg0 - 0x3C));
}
