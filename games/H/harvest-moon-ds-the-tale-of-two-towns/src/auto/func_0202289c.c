/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02024dc0();       /* extern */
M2C_UNK func_020281e0();                /* extern */
M2C_UNK func_02028204();                            /* extern */

void func_0202289c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020281e0(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02028204();
    func_02024dc0(arg2, arg0, arg1);
}
