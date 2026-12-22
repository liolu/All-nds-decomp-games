/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02046e4c(); /* extern */

void func_0206ec18(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    sp8 = arg0 + 0x2E4;
    sp4 = M2C_FIELD(arg0, s32 *, 0x2E8);
    func_02046e4c(&sp0, arg0 + 0x2E0, &sp4, &sp8);
    M2C_FIELD(arg0, s8 *, 0x2C6) = 1;
    M2C_FIELD(arg0, s8 *, 0x690) = 1;
}
