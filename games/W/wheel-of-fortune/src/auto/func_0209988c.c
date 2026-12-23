/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0203447c();                         /* extern */

void *func_0209988c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_0203447c(temp_r4);
        func_02008000(temp_r4);
    }
    return arg0;
}
