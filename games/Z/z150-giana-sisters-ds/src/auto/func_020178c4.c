/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020194ec();               /* extern */
M2C_UNK func_0201aae4();                    /* extern */
M2C_UNK func_0201ab58();                    /* extern */

void func_020178c4(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_0201ab58(temp_r4, temp_r6);
    func_0201aae4(temp_r4, temp_r6);
    func_020194ec(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
