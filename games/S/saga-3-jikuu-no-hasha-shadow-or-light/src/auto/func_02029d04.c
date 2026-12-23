/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0200c944();              /* extern */

void func_02029d04(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x434);
    func_0200c944(&sp0, 1);
    M2C_FIELD(arg0, s32 *, 0x434) = (s32) (M2C_FIELD(arg0, s32 *, 0x434) - temp_r4);
}
