/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020172ac();                         /* extern */
M2C_UNK func_0201ae08();                         /* extern */
M2C_UNK func_0204a794();                         /* extern */

s32 *func_020923ec(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0204a794(temp_r4 + 0x71C);
        func_020172ac(temp_r4 + 0x60);
        func_0201ae08(temp_r4 + 4);
        func_02008784(temp_r4);
    }
    return arg0;
}
