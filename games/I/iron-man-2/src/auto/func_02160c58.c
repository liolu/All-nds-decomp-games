/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02169b04();                      /* extern */
s32 func_0216ae64();                                /* extern */
M2C_UNK func_0216ae78();                         /* extern */

void func_02160c58(void *arg0) {
    M2C_UNK (*temp_r4)(s32);
    s32 temp_r6;
    s32 temp_r7;

    temp_r4                   = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x4EC);
    temp_r6                   = M2C_FIELD(arg0, s32 *, 0x4F0);
    temp_r7                   = func_0216ae64();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x4C);
    func_02169b04(arg0 + 0x4F4);
    func_0216ae78(temp_r7);
    if (temp_r4 != NULL) {
        temp_r4(temp_r6);
    }
}
