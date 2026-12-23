/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                       /* extern */
M2C_UNK func_02104dc0();    /* extern */
extern M2C_UNK func_020368a0;

s32 **func_020366b8(s32 **arg0) {
    s32 *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_02104dc0(*temp_r4, 0x10, 8, &func_020368a0);
        func_02009540(temp_r4);
    }
    return arg0;
}
