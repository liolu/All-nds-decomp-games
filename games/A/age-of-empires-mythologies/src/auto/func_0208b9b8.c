/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0208d568();                         /* extern */
extern s32 data_0215ac24;
extern s32 data_0215e178;

s32 func_0208b9b8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215e178 - 1;
    data_0215e178 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_0215ac24;
        if (temp_r5 != 0) {
            func_0208d568(temp_r5);
            func_02004634(temp_r5);
        }
        data_0215ac24 = 0;
    }
    return arg0;
}
