/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_020061ec;

s32 *func_020061c8(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020a269c(temp_r4, 2, 0x24, &func_020061ec);
        func_02008000(temp_r4);
    }
    return arg0;
}
