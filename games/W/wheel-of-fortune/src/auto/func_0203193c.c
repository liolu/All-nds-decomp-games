/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02086d10();                         /* extern */

s32 *func_0203193c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_02086d10(temp_r4 + 0x380);
        func_02086d10(temp_r4 + 0x1C);
        func_02008000(temp_r4);
    }
    return arg0;
}
