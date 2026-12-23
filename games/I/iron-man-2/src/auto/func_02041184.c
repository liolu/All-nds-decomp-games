/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9cc8();                         /* extern */
M2C_UNK func_02009958();                         /* extern */

s32 *func_02041184(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_01ff9cc8(temp_r4);
        func_02009958(temp_r4);
    }
    return arg0;
}
