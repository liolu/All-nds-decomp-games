/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa82c();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
extern s32 data_021ab518;
extern s32 data_021b448c;

s32 func_02142eb4(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b448c - 1;
    data_021b448c = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021ab518;
        data_021ab518 = 0;
        if (temp_r4 != 0) {
            func_01ffa82c(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
