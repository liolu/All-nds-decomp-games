/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_02006660;

s32 *func_0200663c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020db86c(temp_r4, 2, 0x24, &func_02006660);
        func_0200871c(temp_r4);
    }
    return arg0;
}
