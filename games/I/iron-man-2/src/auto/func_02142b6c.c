/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0201861c();                         /* extern */
extern s32 data_021a5a20;
extern s32 data_021b449c;

s32 func_02142b6c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b449c - 1;
    data_021b449c = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021a5a20;
        data_021a5a20 = 0;
        if (temp_r4 != 0) {
            func_0201861c(temp_r4);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
