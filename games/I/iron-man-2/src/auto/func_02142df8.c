/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02015a00();                         /* extern */
extern s32 data_021b4240;
extern s32 data_021b4478;

s32 func_02142df8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b4478 - 1;
    data_021b4478 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021b4240;
        data_021b4240 = 0;
        if (temp_r4 != 0) {
            func_02015a00(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
