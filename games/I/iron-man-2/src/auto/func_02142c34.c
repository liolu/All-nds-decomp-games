/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020694e8();                         /* extern */
extern s32 data_021b3944;
extern s32 data_021b44b8;

s32 func_02142c34(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b44b8 - 1;
    data_021b44b8 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021b3944;
        data_021b3944 = 0;
        if (temp_r4 != 0) {
            func_020694e8(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
