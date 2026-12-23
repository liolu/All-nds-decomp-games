/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_020d8e04();              /* extern */

void func_02008f1c(s32 arg0, void **arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0x8C);
    if (temp_r0 != 0) {
        func_ov000_020d8e04(temp_r0, arg0);
    }
}
