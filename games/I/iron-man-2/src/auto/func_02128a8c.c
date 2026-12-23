/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0202c0dc();                         /* extern */
extern s32 data_021b4384;
extern s32 data_021b4388;

s32 func_02128a8c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b4388 - 1;
    data_021b4388 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021b4384;
        data_021b4384 = 0;
        if (temp_r4 != 0) {
            func_0202c0dc(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
