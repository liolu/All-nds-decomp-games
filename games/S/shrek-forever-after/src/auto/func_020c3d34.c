/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02045eac();                         /* extern */
extern s32 data_0214754c;
extern s32 data_02147550;

s32 func_020c3d34(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_0214754c - 1;
    data_0214754c = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02147550;
        data_02147550 = 0;
        if (temp_r4 != 0) {
            func_02045eac(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
