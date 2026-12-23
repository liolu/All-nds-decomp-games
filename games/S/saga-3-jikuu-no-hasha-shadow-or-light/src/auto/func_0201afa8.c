/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02013068();                      /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */

void func_0201afa8(void *arg0) {
    s32 sp0;
    M2C_UNK (*temp_r4)(s32);
    s32 temp_r0;
    s32 temp_r7;

    temp_r4                   = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x4EC);
    temp_r7                   = M2C_FIELD(arg0, s32 *, 0x4F0);
    temp_r0                   = func_02014438();
    sp0                       = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x4C);
    func_02013068(arg0 + 0x4F4);
    func_0201444c(temp_r0);
    if (temp_r4 != NULL) {
        temp_r4(temp_r7);
    }
}
