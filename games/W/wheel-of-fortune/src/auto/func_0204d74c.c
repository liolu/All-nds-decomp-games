/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02015ca0();                         /* extern */
extern s32 data_020e4bbc;
extern s32 data_020f1398;

s32 func_0204d74c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_020f1398 - 1;
    data_020f1398 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_020e4bbc;
        data_020e4bbc = 0;
        if (temp_r4 != 0) {
            func_02015ca0(temp_r4);
            func_02008000(temp_r4);
        }
    }
    return arg0;
}
