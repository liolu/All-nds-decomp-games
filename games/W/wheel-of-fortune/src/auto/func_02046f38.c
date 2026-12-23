/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02046dc4();                         /* extern */

s32 *func_02046f38(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_02046dc4(temp_r4);
        func_02008000(temp_r4);
    }
    return arg0;
}
