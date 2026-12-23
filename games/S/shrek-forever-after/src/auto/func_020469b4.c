/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_02046b10;

s32 *func_020469b4(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020db86c(temp_r4, 2, 0x10, &func_02046b10);
        func_0200871c(temp_r4);
    }
    return arg0;
}
