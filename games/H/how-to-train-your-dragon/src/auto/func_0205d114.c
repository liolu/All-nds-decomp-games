/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02017938();                         /* extern */
extern s32 data_020fddfc;
extern s32 data_02103c88;

s32 func_0205d114(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02103c88 - 1;
    data_02103c88 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_020fddfc;
        data_020fddfc = 0;
        if (temp_r4 != 0) {
            func_02017938(temp_r4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
