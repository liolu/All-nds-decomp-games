/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02022318();                         /* extern */
extern s32 data_02158008;
extern s32 data_0215c3cc;

s32 func_02050244(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215c3cc - 1;
    data_0215c3cc = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_02158008;
        if (temp_r5 != 0) {
            func_02022318(temp_r5);
            func_02004634(temp_r5);
        }
        data_02158008 = 0;
    }
    return arg0;
}
