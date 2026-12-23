/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210e4ec();                      /* extern */
s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */

void func_02106974(void *arg0) {
    s32 sp0;
    M2C_UNK (*temp_r4)(s32);
    s32 temp_r0;
    s32 temp_r7;

    temp_r4                   = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x4EC);
    temp_r7                   = M2C_FIELD(arg0, s32 *, 0x4F0);
    temp_r0                   = func_0210f764();
    sp0                       = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x4C);
    func_0210e4ec(arg0 + 0x4F4);
    func_0210f778(temp_r0);
    if (temp_r4 != NULL) {
        temp_r4(temp_r7);
    }
}
