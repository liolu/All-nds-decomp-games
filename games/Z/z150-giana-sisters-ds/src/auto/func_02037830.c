/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02037cd8();                         /* extern */
M2C_UNK func_020396ec();                         /* extern */

void *func_02037830(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r5 != 0) {
        func_02037cd8(temp_r5);
        func_020396ec(temp_r5);
    }
    return arg0;
}
