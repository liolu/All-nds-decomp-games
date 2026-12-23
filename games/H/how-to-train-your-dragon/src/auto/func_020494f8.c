/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0202e668();                         /* extern */

s32 *func_020494f8(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0202e668(temp_r4);
        func_02008784(temp_r4);
    }
    return arg0;
}
