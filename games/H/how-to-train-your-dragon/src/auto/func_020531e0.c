/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02037390();                         /* extern */
extern s32 data_021096ac;
extern s32 data_02109778;

s32 func_020531e0(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02109778 - 1;
    data_02109778 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021096ac;
        data_021096ac = 0;
        if (temp_r4 != 0) {
            func_02037390(temp_r4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
