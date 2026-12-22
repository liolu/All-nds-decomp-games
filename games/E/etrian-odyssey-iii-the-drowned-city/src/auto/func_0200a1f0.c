/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02009cd4(); /* extern */
s32 func_02009e54(); /* extern */

void func_0200a1f0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 sp4;

    sp4 = 0;
    if (func_02009e54(arg0, arg2, arg3, &sp4, 1) != 0) {
        return;
    }
    func_02009cd4(arg0, arg1, sp4, 0);
}
