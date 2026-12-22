/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02023f70();            /* extern */
M2C_UNK func_0203fe04();                /* extern */
M2C_UNK func_02045dd8();                  /* extern */

void func_02045e4c(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 sp0;

    func_02045dd8(&sp0, arg1 + 0x514);
    if (sp0 != (arg1 + 0x518)) {
        func_0203fe04(arg0, sp0 + 0x18);
        return;
    }
    func_02023f70(arg0, arg3);
}
