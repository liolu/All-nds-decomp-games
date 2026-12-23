/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0204d52c();                         /* extern */
extern s32 data_0215c340;
extern s32 data_0215e1d0;

s32 func_0208ba78(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215e1d0 - 1;
    data_0215e1d0 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_0215c340;
        if (temp_r5 != 0) {
            func_0204d52c(temp_r5);
            func_02004634(temp_r5);
        }
        data_0215c340 = 0;
    }
    return arg0;
}
