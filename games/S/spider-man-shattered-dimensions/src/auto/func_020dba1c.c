/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020cfff4();                         /* extern */
extern s32 data_02162de0;
extern s32 data_021632dc;

s32 func_020dba1c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021632dc - 1;
    data_021632dc = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02162de0;
        data_02162de0 = 0;
        if (temp_r4 != 0) {
            func_020cfff4(temp_r4);
            func_02009540(temp_r4);
        }
    }
    return arg0;
}
