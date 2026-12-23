/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
extern s32 data_021b3800;
extern s32 data_021b41e0;

s32 func_020e8364(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1       = data_021b41e0 - 1;
    data_021b41e0 = temp_r1;
    if (temp_r1 == 0) {
        temp_r0       = data_021b3800;
        data_021b3800 = 0;
        func_02009958(temp_r0);
    }
    return arg0;
}
