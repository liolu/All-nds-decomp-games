/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020358b8();                         /* extern */
extern s32 data_020f146c;
extern s32 data_020f14d4;

s32 func_02054068(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_020f14d4 - 1;
    data_020f14d4 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_020f146c;
        data_020f146c = 0;
        if (temp_r4 != 0) {
            func_020358b8(temp_r4);
            func_02008000(temp_r4);
        }
    }
    return arg0;
}
