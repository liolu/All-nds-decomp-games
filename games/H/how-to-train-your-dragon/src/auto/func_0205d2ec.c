/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004d68();                         /* extern */
M2C_UNK func_02008784();                         /* extern */
extern s32 data_0210969c;
extern s32 data_021097f8;

s32 func_0205d2ec(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021097f8 - 1;
    data_021097f8 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_0210969c;
        data_0210969c = 0;
        if (temp_r4 != 0) {
            func_02004d68(temp_r4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
