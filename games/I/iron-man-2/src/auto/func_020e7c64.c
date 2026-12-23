/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020e8364();                         /* extern */
M2C_UNK func_02100a28();                      /* extern */

void *func_020e7c64(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_r4 != 0) {
        func_020e8364(temp_r4);
        func_02009958(temp_r4);
    }
    func_02100a28(arg0 + 0x10);
    return arg0;
}
