/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0202eb50();                         /* extern */
extern s32 data_02103df4;
extern s32 data_021097f4;

s32 func_0205d204(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021097f4 - 1;
    data_021097f4 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02103df4;
        data_02103df4 = 0;
        if (temp_r4 != 0) {
            func_0202eb50(temp_r4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
