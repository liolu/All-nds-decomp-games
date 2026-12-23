/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020e8470();                         /* extern */
extern s32 data_021b380c;
extern s32 data_021b4490;

s32 func_02142bd0(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b4490 - 1;
    data_021b4490 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021b380c;
        data_021b380c = 0;
        if (temp_r4 != 0) {
            func_020e8470(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
