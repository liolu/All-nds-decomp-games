/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0201706c();                         /* extern */
extern s32 data_0215a968;
extern s32 data_0215a96c;

s32 func_0201a8b0(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215a96c - 1;
    data_0215a96c = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_0215a968;
        if (temp_r5 != 0) {
            func_0201706c(temp_r5);
            func_02004634(temp_r5);
        }
        data_0215a968 = 0;
    }
    return arg0;
}
