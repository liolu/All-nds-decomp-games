/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020f2e58();                         /* extern */
extern s32 data_021b4248;
extern s32 data_021b44d8;

s32 func_02142b08(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b44d8 - 1;
    data_021b44d8 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021b4248;
        data_021b4248 = 0;
        if (temp_r4 != 0) {
            func_020f2e58(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
