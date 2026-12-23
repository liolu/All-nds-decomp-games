/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_020e09b4();              /* extern */

void func_02008f50(s32 arg0, void **arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0xA3C);
    if (temp_r0 != 0) {
        func_ov000_020e09b4(temp_r0, arg0);
    }
}
