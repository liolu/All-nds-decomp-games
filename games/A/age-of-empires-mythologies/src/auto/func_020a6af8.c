/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020a6b80();                         /* extern */
extern s32 data_0215e5f4;
extern s32 data_0215e630;

s32 func_020a6af8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215e630 - 1;
    data_0215e630 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_0215e5f4;
        if (temp_r5 != 0) {
            func_020a6b80(temp_r5);
            func_02004634(temp_r5);
        }
        data_0215e5f4 = 0;
    }
    return arg0;
}
