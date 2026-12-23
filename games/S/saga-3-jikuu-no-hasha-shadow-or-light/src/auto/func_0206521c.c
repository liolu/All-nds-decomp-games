/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0202c904();       /* extern */
M2C_UNK func_0203e910();           /* extern */

void func_0206521c(s32 arg0, void *arg1) {
    s32 sp4;
    M2C_UNK sp0;

    sp4 = 0;
    sp4 = M2C_FIELD(arg1, s32 *, 0x2B4);
    func_0203e910(&sp0, arg1 + 0x58);
    func_0202c904(arg0, &sp0, &sp4);
}
