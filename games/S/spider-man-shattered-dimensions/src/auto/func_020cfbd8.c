/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020f9ce4();                         /* extern */
extern s32 data_02162ddc;
extern s32 data_021632e4;

s32 func_020cfbd8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021632e4 - 1;
    data_021632e4 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02162ddc;
        data_02162ddc = 0;
        if (temp_r4 != 0) {
            func_020f9ce4(temp_r4);
            func_02009540(temp_r4);
        }
    }
    return arg0;
}
