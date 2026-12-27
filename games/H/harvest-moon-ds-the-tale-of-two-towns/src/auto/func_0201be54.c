/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201bbe8(); /* extern */
M2C_UNK func_0201bcb8();  /* extern */

void func_0201be54(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp4;

    if (func_0201bbe8(arg0, arg2, arg3, &sp4, 0) != 0) {
        return;
    }
    func_0201bcb8(arg0, arg1, sp4, arg4);
}
