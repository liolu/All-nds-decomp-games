/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004dbc();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
extern s32 data_021b37d0;
extern s32 data_021b4484;

s32 func_0214337c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b4484 - 1;
    data_021b4484 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021b37d0;
        data_021b37d0 = 0;
        if (temp_r4 != 0) {
            func_02004dbc(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
