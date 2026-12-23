/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0200e664();                         /* extern */
extern s32 data_021560d8;
extern s32 data_0215c188;

s32 func_020224ec(s32 arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1       = data_0215c188 - 1;
    data_0215c188 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_021560d8;
        if (temp_r5 != 0) {
            func_0200e664(temp_r5);
            func_02004634(temp_r5);
        }
        data_021560d8 = 0;
    }
    return arg0;
}
