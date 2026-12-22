/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02046e4c(); /* extern */

void func_02043590(void *arg0) {
    M2C_UNK sp8;
    s32 sp4;
    s32 sp0;

    sp0 = arg0 + 4;
    sp4 = M2C_FIELD(arg0, s32 *, 8);
    func_02046e4c(&sp8, arg0, &sp4, &sp0);
}
