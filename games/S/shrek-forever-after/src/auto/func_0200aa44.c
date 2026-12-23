/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0200aa14();                         /* extern */
M2C_UNK func_0200aa2c();                         /* extern */
M2C_UNK func_020581dc();                         /* extern */
extern s32 data_0213beb8;
extern s32 data_0213bebc;

s32 func_0200aa44(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_0213beb8 - 1;
    data_0213beb8 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_0213bebc;
        data_0213bebc = 0;
        if (temp_r4 != 0) {
            func_0200aa14(temp_r4 + 0x158);
            func_0200aa2c(temp_r4 + 0x148);
            func_020581dc(temp_r4);
            func_0200871c(temp_r4);
        }
    }
    return arg0;
}
