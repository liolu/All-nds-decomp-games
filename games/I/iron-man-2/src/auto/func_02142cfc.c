/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020e7070();                         /* extern */
extern s32 data_021b41b8;
extern s32 data_021b44b0;

s32 func_02142cfc(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b44b0 - 1;
    data_021b44b0 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021b41b8;
        data_021b41b8 = 0;
        if (temp_r4 != 0) {
            func_020e7070(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
