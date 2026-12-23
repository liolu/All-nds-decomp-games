/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000cc0();                         /* extern */
M2C_UNK func_02000d1c();                         /* extern */
M2C_UNK func_02004634();                         /* extern */
extern s32 data_0215e170;
extern s32 data_0215e1d4;

s32 func_0208b960(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215e1d4 - 1;
    data_0215e1d4 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_0215e170;
        if (temp_r5 != 0) {
            func_02000cc0(temp_r5);
            func_02000d1c(temp_r5 + 0xC);
            func_02004634(temp_r5);
        }
        data_0215e170 = 0;
    }
    return arg0;
}
