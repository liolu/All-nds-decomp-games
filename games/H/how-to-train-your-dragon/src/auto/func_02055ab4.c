/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020559b8();                         /* extern */
M2C_UNK func_02055a0c();                         /* extern */

s32 *func_02055ab4(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020559b8(temp_r4 + 0x10);
        func_02055a0c(temp_r4 + 0x1C);
        func_02008784(temp_r4);
    }
    return arg0;
}
