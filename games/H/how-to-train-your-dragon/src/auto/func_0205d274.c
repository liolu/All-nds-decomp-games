/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004ddc();                         /* extern */
M2C_UNK func_02004e38();                         /* extern */
M2C_UNK func_02008784();                         /* extern */
extern s32 data_021096a0;
extern s32 data_02109800;

s32 func_0205d274(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02109800 - 1;
    data_02109800 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021096a0;
        data_021096a0 = 0;
        if (temp_r4 != 0) {
            func_02004ddc(temp_r4);
            func_02004e38(temp_r4 + 0xC);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
