/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057aa0();                    /* extern */
M2C_UNK func_02057ab8();                    /* extern */
M2C_UNK func_02057d50();                         /* extern */

void func_0206ae88(void *arg0) {
    s32 temp_r4;

    temp_r4 = 1 << M2C_FIELD(arg0, s32 *, 0x28);
    func_02057ab8(temp_r4, 0);
    func_02057aa0(temp_r4, 0);
    func_02057d50(1);
}
