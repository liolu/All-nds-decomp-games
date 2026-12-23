/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0202c380();                         /* extern */
M2C_UNK func_0202c3dc();                         /* extern */
extern s32 data_02146a4c;
extern s32 data_02147008;

s32 func_020a3908(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02147008 - 1;
    data_02147008 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02146a4c;
        data_02146a4c = 0;
        if (temp_r4 != 0) {
            func_0202c380(temp_r4);
            func_0202c3dc(temp_r4 + 0xC);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
