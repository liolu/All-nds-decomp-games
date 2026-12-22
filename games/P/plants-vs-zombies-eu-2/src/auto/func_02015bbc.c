/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005440();                /* extern */
M2C_UNK func_02005464();                            /* extern */
M2C_UNK func_020180e0();       /* extern */

void func_02015bbc(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02005440(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02005464();
    func_020180e0(arg2, arg0, arg1);
}
