/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02053ca0();                         /* extern */
extern s32 data_0215c184;
extern s32 data_0215c3e4;

s32 func_02053d5c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215c3e4 - 1;
    data_0215c3e4 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_0215c184;
        if (temp_r5 != 0) {
            func_02053ca0(temp_r5);
            func_02004634(temp_r5);
        }
        data_0215c184 = 0;
    }
    return arg0;
}
