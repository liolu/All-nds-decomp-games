/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0204870c();                         /* extern */
extern s32 data_02109764;
extern s32 data_0210b6c8;

s32 func_0208a550(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_0210b6c8 - 1;
    data_0210b6c8 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02109764;
        data_02109764 = 0;
        if (temp_r4 != 0) {
            func_0204870c(temp_r4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
