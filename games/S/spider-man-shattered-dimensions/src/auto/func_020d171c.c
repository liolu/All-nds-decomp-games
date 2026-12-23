/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020c8b58();                         /* extern */
extern s32 data_02158174;
extern s32 data_0215dfd0;

s32 func_020d171c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_0215dfd0 - 1;
    data_0215dfd0 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02158174;
        data_02158174 = 0;
        if (temp_r4 != 0) {
            func_020c8b58(temp_r4);
            func_02009540(temp_r4);
        }
    }
    return arg0;
}
