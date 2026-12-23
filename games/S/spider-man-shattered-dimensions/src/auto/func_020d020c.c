/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020d98e4();                         /* extern */
extern s32 data_02162f28;
extern s32 data_0216332c;

s32 func_020d020c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_0216332c - 1;
    data_0216332c = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02162f28;
        data_02162f28 = 0;
        if (temp_r4 != 0) {
            func_020d98e4(temp_r4);
            func_02009540(temp_r4);
        }
    }
    return arg0;
}
