/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0207ced8();                         /* extern */
extern s32 data_02109768;
extern s32 data_0210977c;

s32 func_020532cc(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02109768 - 1;
    data_02109768 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_0210977c;
        data_0210977c = 0;
        if (temp_r4 != 0) {
            func_0207ced8(temp_r4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
