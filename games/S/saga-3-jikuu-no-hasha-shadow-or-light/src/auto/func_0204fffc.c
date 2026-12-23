/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02020770();             /* extern */

void func_0204fffc(void *arg0, s32 arg1) {
    s32 sp0;

    sp0 = arg1;
    func_02020770(0x40, &sp0, 1);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}
