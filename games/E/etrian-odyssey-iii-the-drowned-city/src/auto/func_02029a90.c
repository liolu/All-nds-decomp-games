/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003ea4();            /* extern */
M2C_UNK func_020348b0();       /* extern */

void func_02029a90(s32 arg0, M2C_UNK arg1) {
    func_02003ea4(arg1, 0x20);
    func_020348b0(arg1, arg0 << 5, 0x20);
}
