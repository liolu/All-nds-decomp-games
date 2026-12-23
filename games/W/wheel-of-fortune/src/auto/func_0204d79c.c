/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020123b0();                         /* extern */
extern s32 data_020e6cc8;
extern s32 data_020ec6f0;

s32 func_0204d79c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_020ec6f0 - 1;
    data_020ec6f0 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_020e6cc8;
        data_020e6cc8 = 0;
        if (temp_r4 != 0) {
            func_020123b0(temp_r4);
            func_02008000(temp_r4);
        }
    }
    return arg0;
}
