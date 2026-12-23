/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02036740();                         /* extern */
extern s32 data_0210e684;
extern s32 data_0210e688;

s32 func_020baa6c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_0210e688 - 1;
    data_0210e688 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_0210e684;
        data_0210e684 = 0;
        if (temp_r4 != 0) {
            func_02036740(temp_r4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
