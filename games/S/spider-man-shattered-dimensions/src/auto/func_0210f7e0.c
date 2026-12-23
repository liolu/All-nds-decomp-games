/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210f7d4();                         /* extern */

void func_0210f7e0(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 * 2;
    if (temp_r0 > 0x10U) {
        func_0210f7d4(temp_r0 - 0x10);
    }
}
