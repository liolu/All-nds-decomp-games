/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020f2578();                         /* extern */
extern s32 data_0216302c;
extern s32 data_02163638;

s32 func_020f07d0(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02163638 - 1;
    data_02163638 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_0216302c;
        data_0216302c = 0;
        if (temp_r4 != 0) {
            func_020f2578(temp_r4);
            func_02009540(temp_r4);
        }
    }
    return arg0;
}
