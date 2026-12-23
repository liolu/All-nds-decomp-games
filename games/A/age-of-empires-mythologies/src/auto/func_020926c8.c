/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0200a2f4();                         /* extern */

s32 *func_020926c8(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0200a2f4(temp_r4 + 8);
        func_02004634(temp_r4);
    }
    return arg0;
}
