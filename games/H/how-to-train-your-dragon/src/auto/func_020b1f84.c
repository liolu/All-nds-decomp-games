/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020bb178();                         /* extern */
extern s32 data_020fdd90;
extern s32 data_0210b8b8;

s32 func_020b1f84(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_0210b8b8 - 1;
    data_0210b8b8 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_020fdd90;
        data_020fdd90 = 0;
        if (temp_r4 != 0) {
            func_020bb178(temp_r4 + 4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
