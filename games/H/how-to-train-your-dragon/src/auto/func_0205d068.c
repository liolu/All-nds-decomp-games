/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
extern s32 data_021096c4;
extern s32 data_02109804;

s32 func_0205d068(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1       = data_02109804 - 1;
    data_02109804 = temp_r1;
    if (temp_r1 == 0) {
        temp_r0       = data_021096c4;
        data_021096c4 = 0;
        func_02008784(temp_r0);
    }
    return arg0;
}
