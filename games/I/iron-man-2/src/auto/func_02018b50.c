/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02014be4();                         /* extern */
extern s32 data_021a5864;
extern s32 data_021ab234;

s32 func_02018b50(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021ab234 - 1;
    data_021ab234 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021a5864;
        data_021a5864 = 0;
        if (temp_r4 != 0) {
            func_02014be4(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
