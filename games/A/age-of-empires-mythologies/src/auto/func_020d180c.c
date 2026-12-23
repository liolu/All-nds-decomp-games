/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020d17dc();                         /* extern */

s32 *func_020d180c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020d17dc(temp_r4);
        func_02004634(temp_r4);
    }
    return arg0;
}
