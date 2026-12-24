/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov088_02226234();                /* extern */

void func_ov088_02226218(void *arg0) {
    s32 temp_r0;

    func_020af454();
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r0;
    if (temp_r0 < 6) {
        func_ov088_02226234(arg0);
    }
}
