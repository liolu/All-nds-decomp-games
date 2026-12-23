/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020d2764();                         /* extern */
extern s32 data_021632e8;
extern s32 data_021632f4;

s32 func_020cfc44(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021632e8 - 1;
    data_021632e8 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021632f4;
        data_021632f4 = 0;
        if (temp_r4 != 0) {
            func_020d2764(temp_r4);
            func_02009540(temp_r4);
        }
    }
    return arg0;
}
