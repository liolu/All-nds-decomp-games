/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
extern s32 data_02162df0;
extern s32 data_021635b8;

s32 func_020e8a68(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1       = data_021635b8 - 1;
    data_021635b8 = temp_r1;
    if (temp_r1 == 0) {
        temp_r0       = data_02162df0;
        data_02162df0 = 0;
        func_02009540(temp_r0);
    }
    return arg0;
}
