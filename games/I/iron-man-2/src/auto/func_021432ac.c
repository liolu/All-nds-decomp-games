/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
extern s32 data_021b4098;
extern s32 data_021b44c8;

s32 func_021432ac(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1       = data_021b44c8 - 1;
    data_021b44c8 = temp_r1;
    if (temp_r1 == 0) {
        temp_r0       = data_021b4098;
        data_021b4098 = 0;
        func_02009958(temp_r0);
    }
    return arg0;
}
