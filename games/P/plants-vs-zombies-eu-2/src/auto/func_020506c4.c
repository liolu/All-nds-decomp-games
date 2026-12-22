/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_0204fe34(); /* extern */

void func_020506c4(void *arg0, M2C_UNK arg1) {
    s32 sp4;
    M2C_UNK sp0;

    func_0204fe34(arg0, arg1, &sp4, &sp0);
    M2C_FIELD(arg0, s32 *, 0x24) = sp4;
}
