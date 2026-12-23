/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02104d80();    /* extern */
extern M2C_UNK func_02006ca4;

s32 *func_02006c80(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_02104d80(temp_r4, 2, 0x24, &func_02006ca4);
        func_02009540(temp_r4);
    }
    return arg0;
}
