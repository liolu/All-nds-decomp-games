/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203c108();                         /* extern */
extern s32 data_021b37d4;
extern s32 data_021b4494;

s32 func_02142f70(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b4494 - 1;
    data_021b4494 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021b37d4;
        data_021b37d4 = 0;
        if (temp_r4 != 0) {
            func_0203c108(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
