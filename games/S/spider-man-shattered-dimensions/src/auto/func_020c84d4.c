/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200b8d0();          /* extern */
M2C_UNK func_0200b910();                    /* extern */

void func_020c84d4(s32 arg0, s32 *arg1) {
    s32 temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 == 0x7FFFFFFF) {
        func_0200b910(arg0 + 0xD8, 1);
        return;
    }
    func_0200b8d0(arg0 + 0xD8, temp_r1, 0, 0);
}
