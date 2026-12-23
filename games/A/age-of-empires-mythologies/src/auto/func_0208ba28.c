/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003870();                         /* extern */
M2C_UNK func_02004634();                         /* extern */
extern s32 data_02157fc8;
extern s32 data_0215e174;

s32 func_0208ba28(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215e174 - 1;
    data_0215e174 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_02157fc8;
        if (temp_r5 != 0) {
            func_02003870(temp_r5);
            func_02004634(temp_r5);
        }
        data_02157fc8 = 0;
    }
    return arg0;
}
