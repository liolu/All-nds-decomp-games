/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200b084(); /* extern */
s32 func_0200b204(); /* extern */

void func_0200b5a0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 sp4;

    sp4 = 0;
    if (func_0200b204(arg0, arg2, arg3, &sp4, 1) != 0) {
        return;
    }
    func_0200b084(arg0, arg1, sp4, 0);
}
