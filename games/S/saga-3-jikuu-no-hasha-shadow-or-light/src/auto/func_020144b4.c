/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020144a8();                         /* extern */

void func_020144b4(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 * 2;
    if (temp_r0 > 0x10U) {
        func_020144a8(temp_r0 - 0x10);
    }
}
