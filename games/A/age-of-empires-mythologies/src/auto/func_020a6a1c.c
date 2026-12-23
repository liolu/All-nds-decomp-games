/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020d0760();                         /* extern */
extern s32 data_0215e634;
extern s32 data_0215e638;

s32 func_020a6a1c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215e634 - 1;
    data_0215e634 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_0215e638;
        if (temp_r5 != 0) {
            func_020d0760(temp_r5);
            func_02004634(temp_r5);
        }
        data_0215e638 = 0;
    }
    return arg0;
}
